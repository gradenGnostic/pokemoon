// Native Moon PICA frontend for the PC build.
// Adapted from Nebby's Android GLES frontend
// (platform/android/k01e-frontend/moon_gles_frontend.cpp) and TriAevum's
// upstream native PICA bridge.  The renderer backend is TriAevum's
// GfxRenderingAPIOGL; this file owns only the host ABI, lifetime, guest-memory
// scope, and presentation callback.  Licensing: Nebby MIT; TriAevum-derived
// portions GPL-3.0-or-later; see pc/native/README.md and third_party/triaevum.
#include "oot3d_native_pica_frontend.h"
#include "oot3d_ctr_pica_backend.h"
#include "oot3d_native_pica_submission.h"
#include "oot3d_native_pica_vulkan_plan.h"
#include "oot3d_native_pica_vulkan_bridge.h"
#include "fast/backends/gfx_opengl.h"

#include <atomic>
#include <cstdint>
#include <cstdio>
#include <cstring>
#include <functional>
#include <memory>
#include <mutex>
#include <string>
#include <vector>

namespace {
using Read = bool (*)(void*, uint32_t, uint8_t*, size_t);

struct Sink final : Oot3dNativeGame::Oot3dPicaPacketSink {
    Oot3dNativeGame::Oot3dNativePicaSubmissionQueue* queue = nullptr;
    std::function<bool(uint32_t, uint32_t, std::vector<uint32_t>&)> readList;
    bool ReadCommandList(uint32_t address, uint32_t size, std::vector<uint32_t>& words) override {
        return readList(address, size, words);
    }
    bool SubmitHardwareRegisterWrite(const Oot3dNativeGame::Oot3dPicaHardwareRegisterWrite&,
                                     std::string*) override {
        return true;
    }
    bool SubmitDrawPacket(const Oot3dNativeGame::Oot3dPicaDrawPacket& packet,
                          std::string* error) override {
        return queue->SubmitDrawPacket(packet, error);
    }
};

struct HostInput {
    uint32_t buttons = 0;
    float x = 0.0f;
    float y = 0.0f;
    int32_t tx = 0;
    int32_t ty = 0;
    uint32_t touch = 0;
    uint32_t pressed = 0;
    uint32_t circle = 0;
};

struct Runtime {
    Sink sink;
    void* memory = nullptr;
    Read read = nullptr;
    std::vector<std::vector<uint8_t>> borrowed;
    Oot3dNativeGame::Oot3dNativePicaSubmissionQueue queue;
    Oot3dNativeGame::Oot3dNativePicaFrontend frontend;
    Oot3dSourceRuntime::CtrPicaBackend ctr;
    Oot3dNativeGame::Oot3dPicaVulkanShaderSourceCache shaders;
    Fast::GfxRenderingAPIOGL backend;
    uint64_t draws = 0;
    uint64_t transfers = 0;
    uint64_t rejected = 0;
    uint64_t frames = 0;

    Runtime()
        : queue(Oot3dNativeGame::Oot3dPicaPhysicalMemoryView(
              {{0, 0, 0x80000000u}, {0x80000000u, 0x80000000u, 0x80000000u}},
              [this](uint32_t address, size_t size) -> std::span<const uint8_t> {
                  if (!read || !size || size > (64u << 20)) return {};
                  auto& data = borrowed.emplace_back(size);
                  if (!read(memory, address, data.data(), size)) {
                      borrowed.pop_back();
                      return {};
                  }
                  return data;
              })),
          frontend(&sink), ctr(frontend) {
        sink.queue = &queue;
        frontend.SetDiagnosticHistoryEnabled(false);
        sink.readList = [this](uint32_t address, uint32_t size, std::vector<uint32_t>& words) {
            if (!read || !size || size % 4 || size > (1u << 20)) return false;
            words.resize(size / 4);
            return read(memory, address, reinterpret_cast<uint8_t*>(words.data()), size);
        };
    }
};

std::unique_ptr<Runtime> runtime;
std::mutex runtimeMutex;
std::atomic<bool> running{false};
std::atomic<uint32_t> selectedScreen{0};
bool (*present)() = nullptr;
std::string lastError;
HostInput inputState{};
std::mutex inputMutex;

void report(const std::string& error) {
    lastError = error;
    std::fprintf(stderr, "MOON_TRIAEVUM_ERROR %s\n", error.c_str());
}

struct Scope {
    Scope(void* memory, Read read) {
        runtime->memory = memory;
        runtime->read = read;
        runtime->borrowed.clear();
    }
    ~Scope() {
        runtime->memory = nullptr;
        runtime->read = nullptr;
        runtime->borrowed.clear();
    }
};

uint32_t physical(uint32_t address) {
    return address >= 0x1f000000 && address < 0x1f600000 ? address - 0x07000000 : address;
}
} // namespace

extern "C" bool moon_triaevum_attach(int width, int height, bool (*swap)()) {
    try {
        std::lock_guard lock(runtimeMutex);
        lastError.clear();
        runtime = std::make_unique<Runtime>();
        runtime->backend.SetPicaPresentationExtent(width, height);
        runtime->backend.Init();
        // Leave the compatibility-profile context on the fixed-function path
        // expected by the host's 2D UI; PICA submissions bind their own state.
        glUseProgram(0);
        glBindFramebuffer(GL_FRAMEBUFFER, 0);
        present = swap;
        running = true;
        std::fprintf(stderr, "MOON_TRIAEVUM_ATTACH width=%d height=%d\n", width, height);
        return true;
    } catch (const std::exception& e) {
        report(e.what());
        runtime.reset();
        return false;
    }
}

extern "C" void moon_triaevum_detach() {
    std::lock_guard lock(runtimeMutex);
    running = false;
    present = nullptr;
    runtime.reset();
}

extern "C" uint32_t pokemon3ds_host_window_running() { return running ? 1u : 0u; }

extern "C" uint32_t pokemon3ds_host_shutdown() {
    running = false;
    return 1;
}

extern "C" void moon_triaevum_input(uint32_t buttons, float x, float y,
                                    int32_t tx, int32_t ty, uint32_t touch) {
    std::lock_guard lock(inputMutex);
    inputState.pressed |= buttons & ~inputState.buttons;
    inputState.buttons = buttons;
    inputState.x = x;
    inputState.y = y;
    inputState.tx = tx;
    inputState.ty = ty;
    inputState.touch = touch;
}

extern "C" void moon_single_screen_input(HostInput* out) {
    std::lock_guard lock(inputMutex);
    if (out) *out = inputState;
}

extern "C" uint64_t moon_single_screen_press_edges() {
    std::lock_guard lock(inputMutex);
    const uint64_t edges = uint64_t{inputState.pressed} | (uint64_t{inputState.circle} << 32);
    inputState.pressed = 0;
    inputState.circle = 0;
    return edges;
}

extern "C" float moon_triaevum_wanted_scene_aspect() { return 400.0f / 240.0f; }

extern "C" void moon_triaevum_observe_scene_projection(float) {}

extern "C" const char* moon_triaevum_bridge_error() { return lastError.c_str(); }
extern "C" uint64_t moon_triaevum_resolved_draws() { return runtime ? runtime->draws : 0; }
extern "C" uint64_t moon_triaevum_rejected_draws() { return runtime ? runtime->rejected : 0; }
extern "C" uint64_t moon_triaevum_frames_presented() { return runtime ? runtime->frames : 0; }

extern "C" uint64_t moon_triaevum_submit_pica(uint32_t address, const uint8_t* bytes,
                                              uint32_t size, void* memory, Read read) {
    std::lock_guard lock(runtimeMutex);
    if (!runtime || !bytes || !size || size % 4 || size > (1u << 20)) return UINT64_MAX;
    try {
        Scope scope(memory, read);
        std::vector<uint32_t> words(size / 4);
        std::memcpy(words.data(), bytes, size);
        Oot3dSourceRuntime::CtrGspCommand command{};
        command.Control = 1;
        command.Parameters[0] = address;
        command.Parameters[1] = size;
        if (!runtime->ctr.SubmitCommand(command, words)) return UINT64_MAX;
        auto pending = runtime->queue.TakePendingDraws();
        for (const auto& draw : pending) {
            Oot3dNativeGame::Oot3dPicaVulkanDrawPlan plan;
            std::string error;
            const bool planned = Oot3dNativeGame::BuildOot3dPicaVulkanDrawPlan(
                draw, plan, &error, &runtime->shaders);
            if (!planned || !Oot3dNativeGame::SubmitOot3dPicaVulkanDrawPlan(runtime->backend, plan, &error)) {
                ++runtime->rejected;
                report(error);
                return UINT64_MAX;
            }
            ++runtime->draws;
        }
        return pending.size();
    } catch (const std::exception& e) {
        report(e.what());
        return UINT64_MAX;
    }
}

extern "C" bool moon_triaevum_display_transfer(uint32_t input, uint32_t output,
                                               uint32_t inputSize, uint32_t outputSize,
                                               uint32_t flags, void* memory, Read read) {
    std::lock_guard lock(runtimeMutex);
    if (!runtime) return false;
    try {
        Scope scope(memory, read);
        Fast::Renderer3ds::PicaDisplayTransferView transfer{};
        transfer.CompletionId = ++runtime->transfers;
        transfer.AfterDrawSubmissionId = runtime->draws;
        transfer.InputPhysicalAddress = physical(input);
        transfer.OutputPhysicalAddress = physical(output);
        transfer.InputWidth = inputSize & 0xffff;
        transfer.InputHeight = inputSize >> 16;
        transfer.OutputWidth = outputSize & 0xffff;
        transfer.OutputHeight = outputSize >> 16;
        transfer.Flags = flags;
        const uint32_t wantedHeight = selectedScreen.load() ? 320u : 400u;
        transfer.Present = transfer.OutputWidth == 240 && transfer.OutputHeight == wantedHeight;
        std::string error;
        if (!runtime->backend.SubmitPicaDisplayTransfer(transfer, &error)) {
            report(error);
            return false;
        }
        if (transfer.Present && present) {
            if (!present()) return false;
            ++runtime->frames;
        }
        return true;
    } catch (const std::exception& e) {
        report(e.what());
        return false;
    }
}

extern "C" void moon_triaevum_memory_fill(uint32_t start, uint32_t end,
                                          uint32_t value, uint32_t width) {
    std::lock_guard lock(runtimeMutex);
    if (!runtime) return;
    Fast::Renderer3ds::PicaMemoryFillView fill{};
    fill.StartPhysicalAddress = physical(start);
    fill.EndPhysicalAddress = physical(end);
    fill.Value = value;
    fill.Control = 1 | (width == 3 ? 0x100 : width == 2 ? 0 : 0x200);
    std::string error;
    if (!runtime->backend.SubmitPicaMemoryFill(fill, &error)) report(error);
}

extern "C" bool moon_triaevum_clear_target(uint32_t color_physical_address) {
    std::lock_guard lock(runtimeMutex);
    if (!runtime || color_physical_address == 0) return false;
    try {
        std::string error;
        if (!runtime->backend.ClearPicaRenderTarget(
                0, physical(color_physical_address), &error)) {
            report(error);
            return false;
        }
        return true;
    } catch (const std::exception& e) {
        report(e.what());
        return false;
    }
}

extern "C" uint32_t moon_triaevum_toggle_screen() {
    return selectedScreen.fetch_xor(1) ^ 1;
}
