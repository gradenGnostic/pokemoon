// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_001c9220(void*);
void* FUN_00234a48(void*,void*);
void* FUN_002304f8(void*);
void* FUN_00241f3c(void*);
extern void* DAT_002373d4;
extern "C" void Auto_0023738c(void* arg0, void* arg1, uint32_t arg2) __asm__("Auto_0023738c");
extern "C" void Auto_0023738c(void* arg0, void* arg1, uint32_t arg2) {
void* r0 = FUN_001c9220(arg0); *(void**)r0 = DAT_002373d4; r0 = (void*)((uint8_t*)r0 + 0xc); r0 = FUN_00234a48(r0, arg1); r0 = (void*)((uint8_t*)r0 - 0xc); *(uint32_t*)((uint8_t*)r0 + 0x30) = arg2; r0 = (void*)((uint8_t*)r0 + 0x30); r0 = (void*)((uint8_t*)r0 + 0x4); r0 = FUN_002304f8(r0); r0 = (void*)((uint8_t*)r0 + 0x1c); r0 = FUN_00241f3c(r0); r0 = (void*)((uint8_t*)r0 - 0x50); *(uint8_t*)((uint8_t*)r0 + 0x9) = 0;
}
