#include "oot3d_ctr_apt_service.h"

#include <algorithm>
#include <cstring>

namespace Oot3dSourceRuntime {
namespace {
constexpr std::uint32_t kGetLockHandleRequest = 0x00010040U;
constexpr std::uint32_t kGetLockHandleResponse = 0x000100C2U;
constexpr std::uint32_t kInitializeRequest = 0x00020080U;
constexpr std::uint32_t kInitializeResponse = 0x00020043U;
constexpr std::uint32_t kEnableRequest = 0x00030040U;
constexpr std::uint32_t kEnableResponse = 0x00030040U;
constexpr std::uint32_t kNotifyToWaitRequest = 0x00430040U;
constexpr std::uint32_t kNotifyToWaitResponse = 0x00430040U;
constexpr std::uint32_t kReceiveParameterRequest = 0x000D0080U;
constexpr std::uint32_t kReceiveParameterResponse = 0x000D0104U;
constexpr std::uint32_t kAppletUtilityRequest = 0x004B00C2U;
constexpr std::uint32_t kAppletUtilityResponse = 0x004B0082U;
constexpr std::uint32_t kCopyHandleDescriptor = 0U;
constexpr std::uint32_t kTwoCopyHandlesDescriptor = 0x04000000U;
}

CtrAptService::CtrAptService(GuestAddressSpace& memory, CtrIpcRouter& router,
                             CtrAptProfile profile)
    : mMemory(memory), mRouter(router), mProfile(profile) {}

CtrResult CtrAptService::Dispatch(std::span<std::uint32_t> commandBuffer) {
    if (commandBuffer.empty()) return CtrIpcRouter::UnhandledResult;
    if (commandBuffer[0] == 0x001E0084U && commandBuffer.size() >= 7) {
        // ErrEula wire layout: type@0, error@4, UTF16[1900]@12,
        // result@0xF70; total0xF80 (Azahar erreula.h behavioral reference).
        if (commandBuffer[1] != 0x406U || mPreparedLibraryApplet != 0x406U ||
            commandBuffer[2] != 0xF80U || commandBuffer[3] != 0U ||
            commandBuffer[4] != 0U || commandBuffer[5] != 0x03E00002U ||
            mWakeupPending || mCaptureResponsePending || mExitPending ||
            !mProfile.PresentError) return CtrIpcRouter::UnhandledResult;
        const auto input = mMemory.ResolveRead(commandBuffer[6], 0xF80);
        if (input.size() != 0xF80) return CtrIpcRouter::UnhandledResult;
        std::vector<std::byte> payload(input.begin(), input.end());
        const auto type = std::to_integer<std::uint32_t>(payload[0]);
        // Never silently consent to EULA (type5) or unknown dialog semantics.
        if (type != 0U && type != 1U) return CtrIpcRouter::UnhandledResult;
        std::int32_t code = 0;
        std::memcpy(&code, payload.data() + 4, 4);
        std::vector<char16_t> message(1900);
        std::memcpy(message.data(), payload.data() + 12, message.size() * 2);
        message.erase(std::find(message.begin(), message.end(), u'\0'), message.end());
        if (!mProfile.PresentError(type, code, message))
            return CtrIpcRouter::UnhandledResult;
        std::fill_n(payload.begin() + 0xF70, 4, std::byte{});
        mExitPayload = std::move(payload);
        mExitPending = true;
        if (mParameterEvent) mParameterEvent->AvailableCount = 1;
        commandBuffer[0] = 0x001E0040U;
        commandBuffer[1] = 0;
        return 0;
    }
    if (commandBuffer[0] == 0x000C0104U && commandBuffer.size() >= 9) {
        if (commandBuffer[1] != mApplicationId || commandBuffer[2] != 0x406U ||
            mPreparedLibraryApplet != 0x406U || commandBuffer[3] != 2U ||
            commandBuffer[4] != 32U || commandBuffer[5] != 0U ||
            commandBuffer[6] != 0U || commandBuffer[7] != 0x80002U)
            return CtrIpcRouter::UnhandledResult;
        const auto input = mMemory.ResolveRead(commandBuffer[8], 32);
        if (input.size() != 32 || mCaptureResponsePending)
            return CtrIpcRouter::UnhandledResult;
        std::uint32_t size = 0;
        std::memcpy(&size, input.data(), 4);
        if (!size || size > 0x600000U || (size & 0xfffU))
            return CtrIpcRouter::UnhandledResult;
        auto shared = std::make_shared<CtrKernelObject>();
        shared->Kind = CtrKernelObjectKind::SharedMemory;
        shared->Name = "Applet capture";
        // Descriptor only: the process native allocator owns the backing.
        shared->MaximumCount = size;
        if (mRouter.OpenKernelObject(shared, mCaptureHandle) < 0)
            return CtrIpcRouter::UnhandledResult;
        mCaptureResponsePending = true;
        if (mParameterEvent) mParameterEvent->AvailableCount = 1;
        commandBuffer[0] = 0x000C0040U;
        commandBuffer[1] = 0;
        return 0;
    }
    if (commandBuffer[0] == 0x00400042U && commandBuffer.size() >= 4) {
        const auto size = commandBuffer[1];
        const auto descriptor = commandBuffer[2];
        if (size > 0x1000U || (descriptor & 0x3fffU) != 2U ||
            (descriptor >> 14U) < size) return CtrIpcRouter::UnhandledResult;
        const auto input = mMemory.ResolveRead(commandBuffer[3], size);
        if (input.size() != size) return CtrIpcRouter::UnhandledResult;
        mCaptureInfo.assign(input.begin(), input.end());
        commandBuffer[0] = 0x00400040U;
        commandBuffer[1] = 0;
        return 0;
    }
    if (commandBuffer[0] == 0x00410040U && commandBuffer.size() >= 5) {
        const auto table = mMemory.ResolveRead(mProfile.StaticBufferTableAddress, 8);
        if (table.size() != 8) return CtrIpcRouter::UnhandledResult;
        std::uint32_t descriptor = 0, address = 0;
        std::memcpy(&descriptor, table.data(), 4);
        std::memcpy(&address, table.data() + 4, 4);
        if ((descriptor & 0x3fffU) != 2U) return CtrIpcRouter::UnhandledResult;
        const auto size = std::min<std::size_t>(
            mCaptureInfo.size(), std::min(commandBuffer[1], descriptor >> 14U));
        auto output = mMemory.ResolveWrite(address, size);
        if (output.size() != size) return CtrIpcRouter::UnhandledResult;
        std::copy_n(mCaptureInfo.begin(), size, output.begin());
        commandBuffer[0] = 0x00410082U;
        commandBuffer[1] = 0;
        commandBuffer[2] = static_cast<std::uint32_t>(size);
        commandBuffer[3] = (static_cast<std::uint32_t>(size) << 14U) | 2U;
        commandBuffer[4] = address;
        return 0;
    }
    if (commandBuffer[0] == 0x00180040U && commandBuffer.size() >= 2) {
        // Prepare allocates the error applet lifecycle, but does not start it
        // or consume its payload. Other applets remain explicitly unsupported.
        if (commandBuffer[1] != 0x406U)
            return CtrIpcRouter::UnhandledResult;
        mPreparedLibraryApplet = commandBuffer[1];
        commandBuffer[0] = 0x00180040U;
        commandBuffer[1] = 0;
        return 0;
    }
    if (commandBuffer[0] == 0x00090040U && commandBuffer.size() >= 3) {
        const bool registered = commandBuffer[1] == mApplicationId ||
            (mPreparedLibraryApplet != 0 && commandBuffer[1] == mPreparedLibraryApplet);
        commandBuffer[0] = 0x00090080U;
        commandBuffer[1] = 0;
        commandBuffer[2] = registered ? 1U : 0U;
        return 0;
    }
    // Desktop has no lid-triggered sleep. Preserve the application's local
    // acknowledgement state without requesting a host system suspend.
    // CTR wire contracts: NS_and_APT_Services commands 003E/003F (3dbrew).
    if (commandBuffer[0] == 0x003E0080U && commandBuffer.size() >= 3) {
        if (commandBuffer[1] != mApplicationId || commandBuffer[2] > 1U)
            return CtrIpcRouter::UnhandledResult;
        mSleepQueryReply = commandBuffer[2];
        mSleepNotificationComplete = false;
        commandBuffer[0] = 0x003E0040U;
        commandBuffer[1] = 0;
        return 0;
    }
    if (commandBuffer[0] == 0x003F0040U && commandBuffer.size() >= 2) {
        if (commandBuffer[1] != mApplicationId)
            return CtrIpcRouter::UnhandledResult;
        mSleepNotificationComplete = true;
        commandBuffer[0] = 0x003F0040U;
        commandBuffer[1] = 0;
        return 0;
    }
    if (commandBuffer[0] == 0x00550040U && commandBuffer.size() >= 2) {
        if (commandBuffer[1] > 3U) return CtrIpcRouter::UnhandledResult;
        mScreenCapturePermission = commandBuffer[1];
        commandBuffer[1] = 0;
        return 0;
    }
    if (commandBuffer[0] == 0x00560000U && commandBuffer.size() >= 3) {
        commandBuffer[0] = 0x00560080U;
        commandBuffer[1] = 0;
        commandBuffer[2] = mScreenCapturePermission;
        return 0;
    }
    if (commandBuffer[0] == kGetLockHandleRequest && commandBuffer.size() >= 6) {
        if (!mLock) {
            mLock = std::make_shared<CtrKernelObject>(
                CtrKernelObjectKind::Mutex, "apt:lock", 1, 1);
        }
        CtrHandle handle = 0;
        if (mRouter.OpenKernelObject(mLock, handle) < 0)
            return CtrIpcRouter::UnhandledResult;
        const std::uint32_t attributes = commandBuffer[1];
        commandBuffer[0] = kGetLockHandleResponse;
        commandBuffer[1] = 0;
        commandBuffer[2] = attributes;
        commandBuffer[3] = 0;
        commandBuffer[4] = kCopyHandleDescriptor;
        commandBuffer[5] = handle;
        return 0;
    }
    if (commandBuffer[0] == kInitializeRequest && commandBuffer.size() >= 5) {
        if (!mNotificationEvent) {
            mNotificationEvent = std::make_shared<CtrKernelObject>(
                CtrKernelObjectKind::Event, "apt:notification", 0, 1);
            mParameterEvent = std::make_shared<CtrKernelObject>(
                CtrKernelObjectKind::Event, "apt:parameter", 1, 1);
        }
        CtrHandle notification = 0;
        CtrHandle parameter = 0;
        if (mRouter.OpenKernelObject(mNotificationEvent, notification) < 0 ||
            mRouter.OpenKernelObject(mParameterEvent, parameter) < 0) {
            if (notification != 0) mRouter.CloseHandle(notification);
            return CtrIpcRouter::UnhandledResult;
        }
        mApplicationId = commandBuffer[1];
        mWakeupPending = true;
        commandBuffer[0] = kInitializeResponse;
        commandBuffer[1] = 0;
        commandBuffer[2] = kTwoCopyHandlesDescriptor;
        commandBuffer[3] = notification;
        commandBuffer[4] = parameter;
        return 0;
    }
    if (commandBuffer[0] == kEnableRequest && commandBuffer.size() >= 2) {
        commandBuffer[0] = kEnableResponse;
        commandBuffer[1] = 0;
        return 0;
    }
    if (commandBuffer[0] == kNotifyToWaitRequest && commandBuffer.size() >= 2) {
        commandBuffer[0] = kNotifyToWaitResponse;
        commandBuffer[1] = 0;
        return 0;
    }
    const bool glance = commandBuffer[0] == 0x000E0080U;
    if ((commandBuffer[0] == kReceiveParameterRequest || glance) &&
        commandBuffer.size() >= 9 && !mWakeupPending && !mCaptureResponsePending && !mExitPending) {
        commandBuffer[0] = glance ? 0x000E0040U : 0x000D0040U;
        commandBuffer[1] = 0xC8A0CFFCU; // No queued applet parameter.
        return 0;
    }
    if ((commandBuffer[0] == kReceiveParameterRequest || glance) &&
        commandBuffer.size() >= 9 && (mWakeupPending || mCaptureResponsePending || mExitPending) &&
        commandBuffer[1] == mApplicationId && commandBuffer[2] <= 0x1000U) {
        const auto table = mMemory.ResolveRead(mProfile.StaticBufferTableAddress, 8);
        if (table.size() != 8) return CtrIpcRouter::UnhandledResult;
        std::uint32_t descriptor = 0;
        GuestAddress address = 0;
        std::memcpy(&descriptor, table.data(), 4);
        std::memcpy(&address, table.data() + 4, 4);
        const std::uint32_t size = commandBuffer[2];
        auto output = mMemory.ResolveWrite(address, size);
        if ((descriptor & 0xfU) != 2U || (descriptor >> 14U) < size ||
            output.size() != size) return CtrIpcRouter::UnhandledResult;
        // Initial Wakeup carries no payload; leave receiver capacity untouched.
        commandBuffer[0] = glance ? 0x000E0104U : kReceiveParameterResponse;
        commandBuffer[1] = 0;
        const bool capture = mCaptureResponsePending;
        const bool exit = mExitPending;
        const auto copied = exit ? std::min<std::size_t>(size, mExitPayload.size()) : 0;
        if (exit) {
            std::fill(output.begin(), output.end(), std::byte{});
            std::copy_n(mExitPayload.begin(), copied, output.begin());
        }
        commandBuffer[2] = (capture || exit) ? 0x406U : 0U;
        commandBuffer[3] = capture ? 3U : (exit ? 10U : 1U);
        commandBuffer[4] = static_cast<std::uint32_t>(copied);
        commandBuffer[5] = 0x10;
        commandBuffer[6] = capture ? mCaptureHandle : 0;
        commandBuffer[7] = exit ? ((size << 14U) | 2U) : 2U;
        commandBuffer[8] = address;
        // Glance must retain ordinary applet parameters, including capture
        // Response (3). Only DSP sleep/wakeup signals have consuming glance
        // semantics; neither is represented by this service's pending replies.
        // A caller may glance for readiness before receiving the same handle.
        if (!glance) {
            if (capture) mCaptureResponsePending = false;
            else if (exit) { mExitPending = false; mExitPayload.clear(); mPreparedLibraryApplet = 0; }
            else mWakeupPending = false;
        }
        return 0;
    }
    if (commandBuffer[0] == kAppletUtilityRequest &&
        commandBuffer.size() >= 4 && commandBuffer[3] == 1U) {
        const auto table = mMemory.ResolveRead(mProfile.StaticBufferTableAddress, 8);
        if (table.size() != 8) return CtrIpcRouter::UnhandledResult;
        std::uint32_t descriptor = 0;
        GuestAddress address = 0;
        std::memcpy(&descriptor, table.data(), 4);
        std::memcpy(&address, table.data() + 4, 4);
        auto output = mMemory.ResolveWrite(address, 1);
        if ((commandBuffer[4] & 0xfU) != 2U ||
            ((commandBuffer[4] >> 10U) & 0xfU) != 1U ||
            (descriptor & 0xfU) != 2U || output.size() != 1 ||
            (commandBuffer[1] != 4U && commandBuffer[1] != 7U))
            return CtrIpcRouter::UnhandledResult;
        output[0] = std::byte{0};
        commandBuffer[0] = kAppletUtilityResponse;
        commandBuffer[1] = 0;
        commandBuffer[2] = descriptor;
        commandBuffer[3] = address;
        return 0;
    }
    return CtrIpcRouter::UnhandledResult;
}

} // namespace Oot3dSourceRuntime
