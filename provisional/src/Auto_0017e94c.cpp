// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* DAT_0017e9e4;
void FUN_0027e624(void*, int32_t);
void FUN_0027e9a0(void*, void*, void*);
void FUN_0027ea6c(void*, void*);
extern "C" void* Auto_0017e94c(uint32_t arg0, void* arg1, void* arg2, int32_t arg3) __asm__("Auto_0017e94c");
extern "C" void* Auto_0017e94c(uint32_t arg0, void* arg1, void* arg2, int32_t arg3) {
uint8_t sp[0x70]; *(void**)sp = DAT_0017e9e4; sp[0x68] = 0; FUN_0027e624(sp, 0); void* r6 = arg1; void* r7 = arg2; int32_t r5 = arg3; int32_t r4 = 0; if (r5 > 0) { for (; r4 < r5; ++r4) { uint32_t v1 = ((const uint32_t*)r6)[r4]; if (v1 != 0) { uint32_t v2 = ((const uint32_t*)r7)[r4]; if (v2 != 0 && sp[0x68] == 0) FUN_0027e9a0(sp, reinterpret_cast<void*>(static_cast<uintptr_t>(v1)), reinterpret_cast<void*>(static_cast<uintptr_t>(v2))); } } } if (sp[0x68] == 0) { FUN_0027ea6c(sp, sp + 0x58); sp[0x68] = 1; } return *(void**)(sp + 0x58);
}
