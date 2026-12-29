// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_005566f0(uint32_t* arg0, uint8_t* arg1, uint32_t* arg2, int32_t arg3, uint32_t* arg4) __asm__("Auto_005566f0");
extern "C" void Auto_005566f0(uint32_t* arg0, uint8_t* arg1, uint32_t* arg2, int32_t arg3, uint32_t* arg4) {
if (arg3 <= 0) return;
uint32_t* dst = arg0;
uint32_t* src = arg2;
uint8_t* ctr = arg1;
for (int32_t i = 0; i < arg3; ++i) {
    uint32_t tmp[4];
    void** vt = *reinterpret_cast<void***>(arg4);
    reinterpret_cast<void(*)(void*, void*, uint8_t*)>(vt[5])(arg4, tmp, ctr);
    dst[0] = src[0] ^ tmp[0];
    dst[1] = src[1] ^ tmp[1];
    dst[2] = src[2] ^ tmp[2];
    dst[3] = src[3] ^ tmp[3];
    int idx = 15;
    while (true) {
        uint8_t v = (uint8_t)(ctr[idx] + 1);
        ctr[idx] = v;
        if (v != 0) break;
        --idx;
        if (idx <= 0) break;
    }
    dst += 4;
    src += 4;
}
}
