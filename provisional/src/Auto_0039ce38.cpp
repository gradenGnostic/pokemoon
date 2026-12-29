// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_0039e7e4(void*, void*, uint32_t, uint32_t, float);
extern "C" void Auto_0039ce38(uint32_t* arg0) __asm__("Auto_0039ce38");
extern "C" void Auto_0039ce38(uint32_t* arg0) {
uint32_t* o = (uint32_t*)arg0;
for (uint32_t i = 0; i < 2; i++) {
    uint8_t* pp = (uint8_t*)o + i * 4;
    uint32_t* node = *(uint32_t**)(pp + 0x464);
    if (node) {
        uint32_t* obj = (uint32_t*)o[62];
        uint32_t* vt = (uint32_t*)obj[0];
        void* ret = ((void*(*)(void*))(uintptr_t)vt[6])(obj);
        uint32_t* node2 = *(uint32_t**)(pp + 0x464);
        float s0 = *reinterpret_cast<float const*>((uint8_t*)o + 0x12c);
        FUN_0039e7e4(node2, ret, o[64], o[27], s0);
    }
}
}
