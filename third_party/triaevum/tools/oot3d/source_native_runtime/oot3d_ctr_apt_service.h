#pragma once

#include "oot3d_ctr_ipc_router.h"
#include <functional>

namespace Oot3dSourceRuntime {

struct CtrAptProfile {
    GuestAddress StaticBufferTableAddress = 0;
    // Host acknowledges informational errors; agreement dialogs are separate.
    std::function<bool(std::uint32_t, std::int32_t,
                       std::span<const char16_t>)> PresentError;
};

class CtrAptService final : public CtrIpcSession {
  public:
    CtrAptService(GuestAddressSpace& memory, CtrIpcRouter& router,
                  CtrAptProfile profile = {});
    CtrResult Dispatch(std::span<std::uint32_t> commandBuffer) override;
    void SetStaticBufferTableAddress(GuestAddress address) {
        mProfile.StaticBufferTableAddress = address;
    }
    void SetErrorPresenter(decltype(CtrAptProfile::PresentError) presenter) {
        mProfile.PresentError = std::move(presenter);
    }

  private:
    GuestAddressSpace& mMemory;
    CtrIpcRouter& mRouter;
    CtrAptProfile mProfile;
    std::shared_ptr<CtrKernelObject> mLock;
    std::shared_ptr<CtrKernelObject> mNotificationEvent;
    std::shared_ptr<CtrKernelObject> mParameterEvent;
    std::uint32_t mApplicationId = 0;
    bool mWakeupPending = false;
    std::uint32_t mScreenCapturePermission = 0;
    std::uint32_t mSleepQueryReply = 0;
    bool mSleepNotificationComplete = false;
    std::uint32_t mPreparedLibraryApplet = 0;
    std::vector<std::byte> mCaptureInfo;
    CtrHandle mCaptureHandle = 0;
    bool mCaptureResponsePending = false;
    bool mExitPending = false;
    std::vector<std::byte> mExitPayload;
};

} // namespace Oot3dSourceRuntime
