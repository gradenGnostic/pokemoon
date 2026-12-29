#pragma once

#include "oot3d/renderer/ui_presentation_layout.h"

#include <cstdint>

namespace Fast {

// GX dimensions identify the screen independently of internal render scale.
constexpr uint32_t NativePicaScreenYOffset(bool dualScreen,
    uint32_t guestOutputHeight, uint32_t halfWindowHeight) noexcept {
    return dualScreen && guestOutputHeight == 320U ? halfWindowHeight : 0U;
}

using GfxNativePicaPresentationRect =
    ::Oot3d::Renderer::UiPresentationRect;

inline GfxNativePicaPresentationRect FitNativePicaPresentation(
    uint32_t targetWidth, uint32_t targetHeight, float logicalWidth,
    float logicalHeight) noexcept {
    return ::Oot3d::Renderer::FitUiPresentation(
        targetWidth, targetHeight, logicalWidth, logicalHeight);
}

} // namespace Fast
