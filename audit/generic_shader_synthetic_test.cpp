#include "oot3d_native_pica_shader_gen.h"
#include <iostream>
#include <string>

int main() {
    Oot3dNativeGame::Oot3dPicaDrawPacket packet{};
    packet.VertexShader.Program[0] = 0x88000000U;
    packet.VertexShader.ProgramWordCount = 1U;
    packet.VertexShader.SwizzleWordCount = 1U;
    packet.Registers[0x4F] = 1U;
    packet.Registers[0x50] = 0x03020100U;
    packet.Registers[0x2BD] = 1U;
    packet.VertexShader.BooleanUniforms[3] = true;
    packet.VertexShader.IntegerUniforms[1] = {5U, 6U, 7U, 8U};
    packet.VertexShader.FloatUniforms[2] = {1.f, 2.f, 3.f, 4.f};
    Oot3dNativeGame::Oot3dPicaDecodedDrawState state{};
    std::string error;
    if (!Oot3dNativeGame::DecodeOot3dPicaDrawState(packet, state, &error)) {
        std::cerr << "decode failed: " << error << "\n";
        return 2;
    }
    Oot3dNativeGame::Oot3dPicaGeneratedVertexShader shader;
    if (!Oot3dNativeGame::GenerateOot3dPicaVertexShader(packet, state, shader, &error)) {
        std::cerr << "generic generation failed: " << error << "\n";
        return 3;
    }
    if (shader.Source.empty() || shader.Source.find("gl_Position") == std::string::npos) {
        std::cerr << "generic shader output missing gl_Position\n";
        return 4;
    }
    Oot3dNativeGame::Oot3dPicaGeneratedVertexShader excluded;
    error.clear();
    if (Oot3dNativeGame::GenerateOot3dPicaVertexShader(packet, state, excluded, &error, true)) {
        std::cerr << "translated-title path unexpectedly succeeded without artifacts\n";
        return 5;
    }
    if (error.find("excluded from the public source tree") == std::string::npos) {
        std::cerr << "unexpected exclusion error: " << error << "\n";
        return 6;
    }
    std::cout << "GENERIC_RENDERER_SYNTHETIC_PASS source_bytes=" << shader.Source.size()
              << " excluded_error=" << error << "\n";
    return 0;
}
