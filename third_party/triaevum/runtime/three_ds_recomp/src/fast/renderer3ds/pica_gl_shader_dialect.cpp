#include "fast/renderer3ds/pica_gl_shader_dialect.h"

#include <algorithm>
#include <cctype>
#include <string>
#include <string_view>
#include <vector>

namespace Fast::Renderer3ds {
namespace {

void SetError(std::string* error, std::string_view message) {
    if (error != nullptr) {
        error->assign(message);
    }
}

std::string_view Trim(std::string_view value) {
    while (!value.empty() &&
           std::isspace(static_cast<unsigned char>(value.front())) != 0) {
        value.remove_prefix(1U);
    }
    while (!value.empty() &&
           std::isspace(static_cast<unsigned char>(value.back())) != 0) {
        value.remove_suffix(1U);
    }
    return value;
}

std::string CompactLower(std::string_view value) {
    std::string result;
    result.reserve(value.size());
    for (const char character : value) {
        if (std::isspace(static_cast<unsigned char>(character)) == 0) {
            result.push_back(static_cast<char>(
                std::tolower(static_cast<unsigned char>(character))));
        }
    }
    return result;
}

bool IsIdentifierCharacter(char character) {
    return std::isalnum(static_cast<unsigned char>(character)) != 0 ||
           character == '_';
}

bool RewriteLayoutQualifiers(std::string_view source, std::string& output,
                             std::string* error) {
    size_t cursor = 0U;
    while (cursor < source.size()) {
        const size_t layout = source.find("layout", cursor);
        if (layout == std::string_view::npos) {
            output.append(source.substr(cursor));
            return true;
        }
        const bool beginsToken =
            layout == 0U || !IsIdentifierCharacter(source[layout - 1U]);
        const size_t afterKeyword = layout + 6U;
        const bool endsToken =
            afterKeyword == source.size() ||
            !IsIdentifierCharacter(source[afterKeyword]);
        if (!beginsToken || !endsToken) {
            output.append(source.substr(cursor, afterKeyword - cursor));
            cursor = afterKeyword;
            continue;
        }

        size_t open = afterKeyword;
        while (open < source.size() &&
               std::isspace(static_cast<unsigned char>(source[open])) != 0) {
            ++open;
        }
        if (open == source.size() || source[open] != '(') {
            SetError(error, "GLSL layout keyword has no qualifier list");
            return false;
        }
        const size_t close = source.find(')', open + 1U);
        if (close == std::string_view::npos) {
            SetError(error, "GLSL layout qualifier list is unterminated");
            return false;
        }

        std::vector<std::string_view> retained;
        size_t qualifierCursor = open + 1U;
        while (qualifierCursor <= close) {
            const size_t comma = source.find(',', qualifierCursor);
            const size_t qualifierEnd =
                comma == std::string_view::npos || comma > close
                    ? close
                    : comma;
            const std::string_view qualifier =
                Trim(source.substr(qualifierCursor,
                                   qualifierEnd - qualifierCursor));
            const std::string compact = CompactLower(qualifier);
            if (compact == "push_constant") {
                SetError(error,
                         "Vulkan push constants are not part of the canonical OpenGL path");
                return false;
            }
            if (compact.starts_with("set=")) {
                if (compact != "set=0") {
                    SetError(error,
                             "OpenGL PICA shaders require descriptor set zero");
                    return false;
                }
            } else if (!qualifier.empty()) {
                retained.push_back(qualifier);
            }
            if (qualifierEnd == close) {
                break;
            }
            qualifierCursor = qualifierEnd + 1U;
        }

        output.append(source.substr(cursor, layout - cursor));
        if (!retained.empty()) {
            output.append("layout(");
            for (size_t index = 0U; index < retained.size(); ++index) {
                if (index != 0U) {
                    output.append(", ");
                }
                output.append(retained[index]);
            }
            output.push_back(')');
        }
        cursor = close + 1U;
    }
    return true;
}

// GLSL ES 3.00 rewrite. Explicit locations are only valid on vertex inputs
// and fragment outputs, and binding/set qualifiers do not exist. The backend
// assigns sampler and uniform-block bindings by name and block index.
bool RewriteLayoutQualifiersEs(std::string_view source, bool vertexStage,
                               std::string& output, std::string* error) {
    size_t cursor = 0U;
    while (cursor < source.size()) {
        const size_t layout = source.find("layout", cursor);
        if (layout == std::string_view::npos) {
            output.append(source.substr(cursor));
            return true;
        }
        const bool beginsToken =
            layout == 0U || !IsIdentifierCharacter(source[layout - 1U]);
        const size_t afterKeyword = layout + 6U;
        const bool endsToken =
            afterKeyword == source.size() ||
            !IsIdentifierCharacter(source[afterKeyword]);
        if (!beginsToken || !endsToken) {
            output.append(source.substr(cursor, afterKeyword - cursor));
            cursor = afterKeyword;
            continue;
        }

        size_t open = afterKeyword;
        while (open < source.size() &&
               std::isspace(static_cast<unsigned char>(source[open])) != 0) {
            ++open;
        }
        if (open == source.size() || source[open] != '(') {
            SetError(error, "GLSL layout keyword has no qualifier list");
            return false;
        }
        const size_t close = source.find(')', open + 1U);
        if (close == std::string_view::npos) {
            SetError(error, "GLSL layout qualifier list is unterminated");
            return false;
        }

        // Find the storage direction of the declaration that follows the
        // qualifier list: "in", "out", or neither (uniform block/sampler).
        std::string direction;
        size_t wordCursor = close + 1U;
        while (wordCursor < source.size()) {
            const char character = source[wordCursor];
            if (character == ';') {
                break;
            }
            if (std::isalpha(static_cast<unsigned char>(character)) != 0 ||
                character == '_') {
                const size_t begin = wordCursor;
                while (wordCursor < source.size() &&
                       IsIdentifierCharacter(source[wordCursor])) {
                    ++wordCursor;
                }
                const std::string_view word =
                    source.substr(begin, wordCursor - begin);
                if (word == "in" || word == "out") {
                    direction.assign(word);
                    break;
                }
                continue;
            }
            ++wordCursor;
        }

        std::vector<std::string_view> retained;
        size_t qualifierCursor = open + 1U;
        while (qualifierCursor <= close) {
            const size_t comma = source.find(',', qualifierCursor);
            const size_t qualifierEnd =
                comma == std::string_view::npos || comma > close
                    ? close
                    : comma;
            const std::string_view qualifier =
                Trim(source.substr(qualifierCursor,
                                   qualifierEnd - qualifierCursor));
            const std::string compact = CompactLower(qualifier);
            if (compact == "push_constant") {
                SetError(error,
                         "Vulkan push constants are not available on OpenGL ES");
                return false;
            }
            if (compact.starts_with("std430")) {
                SetError(error,
                         "shader storage blocks require OpenGL ES 3.1");
                return false;
            }
            const bool drop =
                compact.starts_with("set=") ||
                compact.starts_with("binding=") ||
                compact == "r32ui";
            const bool varyingLocation = compact.starts_with("location=") &&
                ((vertexStage && direction == "out") ||
                 (!vertexStage && direction == "in"));
            if (!drop && !varyingLocation && !qualifier.empty()) {
                retained.push_back(qualifier);
            }
            if (qualifierEnd == close) {
                break;
            }
            qualifierCursor = qualifierEnd + 1U;
        }

        output.append(source.substr(cursor, layout - cursor));
        if (!retained.empty()) {
            output.append("layout(");
            for (size_t index = 0U; index < retained.size(); ++index) {
                if (index != 0U) {
                    output.append(", ");
                }
                output.append(retained[index]);
            }
            output.push_back(')');
        }
        cursor = close + 1U;
    }
    return true;
}

bool RejectEsUnsupportedDeclarations(std::string_view source,
                                     std::string* error) {
    const auto reject = [&](std::string_view token, std::string_view reason) {
        if (source.find(token) == std::string_view::npos) {
            return false;
        }
        SetError(error, std::string(reason));
        return true;
    };
    if (reject("uniform texture", "separate Vulkan texture declarations are unsupported")) {
        return true;
    }
    if (reject("uniform sampler ", "separate Vulkan sampler declarations are unsupported")) {
        return true;
    }
    if (reject("uimage2D", "PICA Shadow2D image stores require OpenGL ES 3.1")) {
        return true;
    }
    if (reject("image2D", "image load/store requires OpenGL ES 3.1")) {
        return true;
    }
    if (reject("image3D", "image load/store requires OpenGL ES 3.1")) {
        return true;
    }
    return false;
}

std::string StripPreciseKeyword(std::string_view source) {
    std::string result;
    result.reserve(source.size());
    size_t cursor = 0U;
    while (cursor < source.size()) {
        const size_t precise = source.find("precise", cursor);
        if (precise == std::string_view::npos) {
            result.append(source.substr(cursor));
            break;
        }
        const bool beginsToken =
            precise == 0U || !IsIdentifierCharacter(source[precise - 1U]);
        const size_t after = precise + 7U;
        const bool endsToken =
            after == source.size() || !IsIdentifierCharacter(source[after]);
        if (!beginsToken || !endsToken) {
            result.append(source.substr(cursor, after - cursor));
            cursor = after;
            continue;
        }
        result.append(source.substr(cursor, precise - cursor));
        cursor = after;
        // Drop one following space so declarations stay tidy.
        if (cursor < source.size() &&
            std::isspace(static_cast<unsigned char>(source[cursor])) != 0) {
            ++cursor;
        }
    }
    return result;
}

} // namespace

bool TranslatePicaShaderToOpenGl43(
    std::string_view canonicalSource, std::string& translatedSource,
    std::string* error) {
    translatedSource.clear();
    if (error != nullptr) {
        error->clear();
    }

    const size_t firstLineEnd = canonicalSource.find('\n');
    const std::string_view firstLine = Trim(canonicalSource.substr(
        0U, firstLineEnd == std::string_view::npos
                ? canonicalSource.size()
                : firstLineEnd));
    if (firstLine != "#version 450") {
        SetError(error, "canonical PICA shader is not GLSL 4.5");
        return false;
    }
    if (canonicalSource.find("uniform texture") != std::string_view::npos ||
        canonicalSource.find("uniform sampler ") != std::string_view::npos) {
        SetError(error,
                 "separate Vulkan texture/sampler declarations are unsupported");
        return false;
    }

    std::string versionAdjusted;
    versionAdjusted.reserve(canonicalSource.size() + 32U);
    versionAdjusted.append("#version 430");
    if (firstLineEnd != std::string_view::npos) {
        versionAdjusted.append(canonicalSource.substr(firstLineEnd));
    }

    if (!RewriteLayoutQualifiers(versionAdjusted, translatedSource, error)) {
        translatedSource.clear();
        return false;
    }

    // Vulkan and OpenGL use the same [0, 1] window-depth range but different
    // clip-space Z ranges. Apply z_gl = 2*z_vk-w in the canonical vertex
    // epilogue so gl_FragCoord.z and the existing PICA depth expression remain
    // identical without requiring GL_ARB_clip_control.
    constexpr std::string_view canonicalPosition =
        "gl_Position = vec4(pica_position.x, pica_position.y, "
        "-pica_position.z, pica_position.w);";
    constexpr std::string_view openGlPosition =
        "gl_Position = vec4(pica_position.x, pica_position.y, "
        "-2.0 * pica_position.z - pica_position.w, pica_position.w);";
    const size_t position = translatedSource.find(canonicalPosition);
    if (position != std::string::npos) {
        translatedSource.replace(position, canonicalPosition.size(),
                                 openGlPosition);
    }
    return true;
}

bool TranslatePicaShaderToOpenGlEs300(
    std::string_view canonicalSource, bool vertexStage,
    std::string& translatedSource, std::string* error) {
    translatedSource.clear();
    if (error != nullptr) {
        error->clear();
    }

    const size_t firstLineEnd = canonicalSource.find('\n');
    const std::string_view firstLine = Trim(canonicalSource.substr(
        0U, firstLineEnd == std::string_view::npos
                ? canonicalSource.size()
                : firstLineEnd));
    if (firstLine != "#version 450") {
        SetError(error, "canonical PICA shader is not GLSL 4.5");
        return false;
    }
    if (RejectEsUnsupportedDeclarations(canonicalSource, error)) {
        return false;
    }

    std::string versionAdjusted;
    versionAdjusted.reserve(canonicalSource.size() + 256U);
    versionAdjusted.append(
        "#version 300 es\n"
        "precision highp float;\n"
        "precision highp int;\n"
        "precision highp sampler2D;\n"
        "precision highp usampler2D;\n"
        "precision highp sampler3D;\n"
        "precision highp samplerCube;\n"
        "precision highp sampler2DShadow;\n");
    // Some ES3.0 drivers expose no vector isnan overload. Inspect IEEE bits
    // instead; this preserves NaN/Inf distinctions even under fast-math.
    const bool nanHelper=canonicalSource.find("isnan(")!=std::string_view::npos;
    // ES 3.00 has no fused multiply-add builtin. Use ordinary high precision
    // multiply/add for the combiner, retaining the existing byte rounding.
    const bool fmaHelper=canonicalSource.find("fma(")!=std::string_view::npos;
    if(fmaHelper) versionAdjusted.append(R"glsl(
float nebby_fma(float a, float b, float c) { return a*b+c; }
vec2 nebby_fma(vec2 a, vec2 b, vec2 c) { return a*b+c; }
vec3 nebby_fma(vec3 a, vec3 b, vec3 c) { return a*b+c; }
vec4 nebby_fma(vec4 a, vec4 b, vec4 c) { return a*b+c; }
)glsl");
    if(nanHelper) versionAdjusted.append(R"glsl(
bool nebby_isnan(float v) { return (floatBitsToUint(v)&0x7fffffffu)>0x7f800000u; }
bvec2 nebby_isnan(vec2 v) { return greaterThan(floatBitsToUint(v)&uvec2(0x7fffffffu),uvec2(0x7f800000u)); }
bvec3 nebby_isnan(vec3 v) { return greaterThan(floatBitsToUint(v)&uvec3(0x7fffffffu),uvec3(0x7f800000u)); }
bvec4 nebby_isnan(vec4 v) { return greaterThan(floatBitsToUint(v)&uvec4(0x7fffffffu),uvec4(0x7f800000u)); }
)glsl");
    if (firstLineEnd != std::string_view::npos) {
        std::string body(canonicalSource.substr(firstLineEnd + 1U));
        if(fmaHelper) {
            size_t at=0;
            while((at=body.find("fma(",at))!=std::string::npos) {
                if(at==0||!IsIdentifierCharacter(body[at-1])) { body.replace(at,4,"nebby_fma(");at+=10; }
                else at+=4;
            }
        }
        if(nanHelper) {
            size_t at=0;
            while((at=body.find("isnan(",at))!=std::string::npos) {
                if(at==0||!IsIdentifierCharacter(body[at-1])) { body.replace(at,6,"nebby_isnan(");at+=12; }
                else at+=6;
            }
        }
        // The PICA decompiler's jump labels are small instruction indices.
        // Old Adreno compilers reject unsigned switch labels; an int selector
        // and int labels express exactly the same bounded control flow.
        if(vertexStage&&body.find("switch (jmp_to)")!=std::string::npos) {
            size_t at=0;
            while((at=body.find("switch (jmp_to)",at))!=std::string::npos) {
                body.replace(at,15,"switch (int(jmp_to))");at+=20;
            }
            at=0;
            while((at=body.find("case ",at))!=std::string::npos) {
                size_t end=at+5;
                while(end<body.size()&&std::isdigit(static_cast<unsigned char>(body[end])))++end;
                if(end>at+5&&body.compare(end,2,"u:")==0)body.erase(end,1);
                at=end;
            }
        }
        // Adreno 320 miscompiles integer ternaries with compound conditions
        // (both comparisons true, but the false value is selected). Branching
        // expresses the same PICA offset range rule without that compiler path.
        if (vertexStage) {
            const std::string oldOffset = "int fixed_offset = offset >= -128 && offset <= 127 ? offset : 0;";
            const size_t at = body.find(oldOffset);
            if (at != std::string::npos) {
                body.replace(at, oldOffset.size(),
                    "int fixed_offset = offset; if (offset < -128 || offset > 127) fixed_offset = 0;");
            }
        }
        versionAdjusted.append(body);
    }

    const std::string withoutPrecise =
        StripPreciseKeyword(versionAdjusted);
    if (!RewriteLayoutQualifiersEs(withoutPrecise, vertexStage,
                                   translatedSource, error)) {
        translatedSource.clear();
        return false;
    }

    // OpenGL ES shares desktop GL's [-w, w] clip-space Z range, so the same
    // canonical z_gl = 2*z_vk - w epilogue is required.
    constexpr std::string_view canonicalPosition =
        "gl_Position = vec4(pica_position.x, pica_position.y, "
        "-pica_position.z, pica_position.w);";
    constexpr std::string_view openGlPosition =
        "gl_Position = vec4(pica_position.x, pica_position.y, "
        "-2.0 * pica_position.z - pica_position.w, pica_position.w);";
    const size_t position = translatedSource.find(canonicalPosition);
    if (position != std::string::npos) {
        translatedSource.replace(position, canonicalPosition.size(),
                                 openGlPosition);
    }
    return true;
}

} // namespace Fast::Renderer3ds
