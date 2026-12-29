// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* FUN_001b9e64(void* arg0, uint32_t arg1, const void* arg2);
extern uint32_t DAT_001f972c;
extern "C" void* Auto_001f9700(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) __asm__("Auto_001f9700");
extern "C" void* Auto_001f9700(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) {
void* r0 = FUN_001b9e64(arg0, arg1, (const void*)&arg3);
*(uint32_t*)((uint8_t*)r0) = DAT_001f972c;
*(uint32_t*)((uint8_t*)r0 + 0x68) = 0;
*(uint32_t*)((uint8_t*)r0 + 0x6c) = arg3;
*(uint32_t*)((uint8_t*)r0 + 0x70) = 0;
return r0;
}
