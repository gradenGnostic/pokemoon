// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_00109174(float* arg0, const float* arg1, const float* arg2);
extern "C" void Auto_001782f4(void* arg0, int16_t* arg1) __asm__("Auto_001782f4");
extern "C" void Auto_001782f4(void* arg0, int16_t* arg1) {
uint8_t* base = (uint8_t*)arg0;
int16_t* v = (int16_t*)arg1;
if (base[0x48] != 0) {
    uint16_t o0 = (uint16_t)((uint16_t)base[0x0e] | ((uint16_t)base[0x0f] << 8));
    uint16_t o1 = (uint16_t)((uint16_t)base[0x10] | ((uint16_t)base[0x11] << 8));
    uint16_t o2 = (uint16_t)((uint16_t)base[0x12] | ((uint16_t)base[0x13] << 8));
    v[0] = (int16_t)((uint16_t)v[0] - o0);
    v[1] = (int16_t)((uint16_t)v[1] - o1);
    v[2] = (int16_t)((uint16_t)v[2] - o2);
}
if (base[0x49] != 0) {
    auto read_u32 = [&](const uint8_t* p) -> uint32_t {
        return (uint32_t)p[0] | ((uint32_t)p[1] << 8) | ((uint32_t)p[2] << 16) | ((uint32_t)p[3] << 24);
    };
    auto read_f32 = [&](const uint8_t* p) -> float {
        uint32_t u = read_u32(p);
        float f;
        __builtin_memcpy(&f, &u, 4);
        return f;
    };
    bool is_identity =
        read_u32(base + 0x18) == 0x3f800000u &&
        read_f32(base + 0x1c) == 0.0f &&
        read_f32(base + 0x20) == 0.0f &&
        read_f32(base + 0x24) == 0.0f &&
        read_f32(base + 0x28) == 0.0f &&
        read_u32(base + 0x2c) == 0x3f800000u &&
        read_f32(base + 0x30) == 0.0f &&
        read_f32(base + 0x34) == 0.0f &&
        read_f32(base + 0x38) == 0.0f &&
        read_f32(base + 0x3c) == 0.0f &&
        read_u32(base + 0x40) == 0x3f800000u &&
        read_f32(base + 0x44) == 0.0f;
    if (!is_identity) {
        float vec[3];
        vec[0] = (float)(int32_t)v[0];
        vec[1] = (float)(int32_t)v[1];
        vec[2] = (float)(int32_t)v[2];
        FUN_00109174(vec, (const float*)(base + 0x18), vec);
        v[0] = (int16_t)(int32_t)vec[0];
        v[1] = (int16_t)(int32_t)vec[1];
        v[2] = (int16_t)(int32_t)vec[2];
    }
}
}
