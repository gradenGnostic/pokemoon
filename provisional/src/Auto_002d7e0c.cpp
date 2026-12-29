// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_003f0bb8(void*);
void* FUN_00105500(uint32_t, void*);
void* FUN_00421a70(void*, void*);
void FUN_004b4aa4(void*, int32_t, uint32_t);
void FUN_003f0c08(void*, void*);
extern "C" void* Auto_002d7e0c(void* arg0, int32_t arg1) __asm__("Auto_002d7e0c");
extern "C" void* Auto_002d7e0c(void* arg0, int32_t arg1) {
void* r5 = *(void**)((uint8_t*)arg0 + 0x20); void* t0 = FUN_003f0bb8(r5); void* allocated = FUN_00105500(0xb8, t0); void* r4 = 0; if (allocated != 0) { r4 = allocated; void* t1 = FUN_003f0bb8(r5); r4 = FUN_00421a70(r4, t1); void* r1 = *(void**)(uintptr_t)0x002D7EE0; uint32_t r6 = 0; void* r0 = (uint8_t*)r1 + 0x28; *(void**)r4 = r1; *(void**)((uint8_t*)r4 + 0x18) = r0; *(uint32_t*)((uint8_t*)r4 + 0x20) = r6; *(uint32_t*)((uint8_t*)r4 + 0x98) = r6; *(uint16_t*)((uint8_t*)r4 + 0x9c) = (uint16_t)r6; *(uint16_t*)((uint8_t*)r4 + 0x9e) = (uint16_t)r6; *(uint8_t*)((uint8_t*)r4 + 0xa0) = 0x12; *(uint8_t*)((uint8_t*)r4 + 0xa1) = 0x12; *(uint8_t*)((uint8_t*)r4 + 0xa2) = (uint8_t)r6; uint32_t r7 = 3; *(uint8_t*)((uint8_t*)r4 + 0xa3) = (uint8_t)r6; uint32_t r2 = 0x19; *(uint8_t*)((uint8_t*)r4 + 0xa4) = (uint8_t)r7; *(uint8_t*)((uint8_t*)r4 + 0xab) = (uint8_t)r2; *(uint8_t*)((uint8_t*)r4 + 0xac) = (uint8_t)r6; *(uint8_t*)((uint8_t*)r4 + 0xad) = (uint8_t)r6; uint32_t r1v = 2; *(uint8_t*)((uint8_t*)r4 + 0xae) = (uint8_t)r6; *(uint8_t*)((uint8_t*)r4 + 0xaf) = (uint8_t)r1v; FUN_004b4aa4((uint8_t*)r4 + 0xa5, (int32_t)r1v, r2); *(uint32_t*)((uint8_t*)r4 + 0xb4) = r6; *(uint32_t*)((uint8_t*)r4 + 0x20) = r6; *(uint16_t*)((uint8_t*)r4 + 0x56) = (uint16_t)r6; *(uint8_t*)((uint8_t*)r4 + 0x58) = (uint8_t)r7; *(uint8_t*)((uint8_t*)r4 + 0x59) = (uint8_t)r6; *(uint8_t*)((uint8_t*)r4 + 0x5a) = (uint8_t)r6; } FUN_003f0c08(r5, r4); return r4;
}
