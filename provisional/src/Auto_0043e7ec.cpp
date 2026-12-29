// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_035eb28(void*, uint32_t, void*, uint32_t, void*);
void FUN_035e910();
void FUN_049bc3c(void*, void*);
extern "C" void* Auto_0043e7ec(void* arg0) __asm__("Auto_0043e7ec");
extern "C" void* Auto_0043e7ec(void* arg0) {
void* base = arg0;
uint8_t frame[0x38];
for (uint32_t i = 0; i < 7; ++i) {
    uint8_t* q = static_cast<uint8_t*>(base) + i * 72;
    *reinterpret_cast<int32_t*>(q + 0x340) = -1;
    *reinterpret_cast<uint8_t*>(q + 0x33e) = 0;
    *reinterpret_cast<uint8_t*>(q + 0x33f) = 0;
}
void* g = *reinterpret_cast<void* const*>(0x0043E878);
void* datePtr = static_cast<void*>(frame + 8);
FUN_035eb28(datePtr, 0u, static_cast<void*>(static_cast<uint8_t*>(base) + 432), 0u, g);
FUN_035e910();
FUN_049bc3c(static_cast<void*>(frame + 0x10), datePtr);
float* src = reinterpret_cast<float*>(frame + 0x10);
float* dst = reinterpret_cast<float*>(static_cast<uint8_t*>(base) + 0x2f8);
for (uint32_t i = 0; i < 8; ++i) {
    dst[i] = src[i];
}
*reinterpret_cast<void**>(frame) = g;
return datePtr;
}
