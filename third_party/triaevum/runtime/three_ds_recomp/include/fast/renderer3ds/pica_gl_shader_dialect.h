#pragma once

#include <string>
#include <string_view>

namespace Fast::Renderer3ds {

// Converts a canonical GLSL 4.5/Vulkan PICA shader to the GLSL 4.3 dialect
// accepted by the Mesa OpenGL stack used by libnx. This is a backend-local
// representation; canonical source identity always refers to the input.
[[nodiscard]] bool TranslatePicaShaderToOpenGl43(
    std::string_view canonicalSource, std::string& translatedSource,
    std::string* error = nullptr);

// Converts the same canonical PICA shader to GLSL ES 3.00 for OpenGL ES 3.0
// devices (for example the Adreno 320 in the ASUS K01E). The two stages are
// distinguished because GLSL ES 3.00 only permits explicit locations on
// vertex inputs and fragment outputs; varying locations are linked by name.
//
// Desktop-only constructs are reported instead of silently dropped:
//   - shader storage blocks (ES 3.1)
//   - image load/store / image uniforms (ES 3.1, used by PICA Shadow2D)
//   - separate Vulkan texture/sampler declarations
// Sampler and uniform-block binding qualifiers are removed because GLSL ES
// 3.00 has no layout(binding=); the backend binds by name and by block index.
[[nodiscard]] bool TranslatePicaShaderToOpenGlEs300(
    std::string_view canonicalSource, bool vertexStage,
    std::string& translatedSource, std::string* error = nullptr);

} // namespace Fast::Renderer3ds
