// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_001b9e64(void*, uint32_t, void*);
void* FUN_001e82f0(void*);
extern "C" void Auto_001f270c(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) __asm__("Auto_001f270c");
extern "C" void Auto_001f270c(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) {
uint32_t stack_slot = arg3;
void* r0 = FUN_001b9e64(arg0, 2, &stack_slot);
*(uint32_t*)((uint8_t*)r0 + 0x68) = 0;
*(uint32_t*)r0 = *(const uint32_t*)(uintptr_t)0x001F2784;
*(uint32_t*)((uint8_t*)r0 + 0x6c) = 0;
*(uint32_t*)((uint8_t*)r0 + 0x70) = 0;
*(uint32_t*)((uint8_t*)r0 + 0x74) = 0;
*(uint32_t*)((uint8_t*)r0 + 0x78) = 0;
*(uint32_t*)((uint8_t*)r0 + 0x7c) = 0;
*(uint32_t*)((uint8_t*)r0 + 0x80) = 0;
*(uint32_t*)((uint8_t*)r0 + 0x84) = 0;
*(uint32_t*)((uint8_t*)r0 + 0x88) = 0;
*(uint32_t*)((uint8_t*)r0 + 0x8c) = 0;
*(uint32_t*)((uint8_t*)r0 + 0x90) = 0;
*(uint32_t*)((uint8_t*)r0 + 0x94) = 0;
*(uint32_t*)((uint8_t*)r0 + 0x98) = 0;
*(uint32_t*)((uint8_t*)r0 + 0x9c) = 0;
*(uint8_t*)((uint8_t*)r0 + 0xa0) = 0;
void* r = FUN_001e82f0((uint8_t*)r0 + 0xa8);
r0 = (uint8_t*)r - 0xa8;
uint32_t* r3 = (uint32_t*)((uint8_t*)r0 + 0x120);
r3[0] = 0;
r3[1] = 0;
}
