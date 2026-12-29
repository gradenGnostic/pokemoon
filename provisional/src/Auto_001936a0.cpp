// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void* FUN_00232050();
extern "C" void FUN_00196d30(void*);
extern "C" void FUN_00197230(void*);
extern "C" void Auto_001936a0(void* arg0, int32_t arg1) __asm__("Auto_001936a0");
extern "C" void Auto_001936a0(void* arg0, int32_t arg1) {
void* r4 = arg0; int32_t r6 = arg1; void* r0 = FUN_00232050(); if (r0 != 0) r0 = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(r0) + 0xc); void* r5 = reinterpret_cast<uint8_t*>(r0) + 0x50; void** vp = *reinterpret_cast<void***>(r5); reinterpret_cast<void(*)(void*)>(vp[2])(r5); *reinterpret_cast<int32_t*>(reinterpret_cast<uint8_t*>(r4) + 0xb8) = r6; if (*reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(r4) + 0xa8) != 0) FUN_00196d30(r4); FUN_00197230(r4); vp = *reinterpret_cast<void***>(r5); reinterpret_cast<void(*)(void*)>(vp[3])(r5);
}
