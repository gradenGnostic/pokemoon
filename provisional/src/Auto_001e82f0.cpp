// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* DAT_001e834c;
void* FUN_0017c9ac(void*);
extern "C" void* Auto_001e82f0(void* arg0, void* arg1) __asm__("Auto_001e82f0");
extern "C" void* Auto_001e82f0(void* arg0, void* arg1) {
void* r0 = FUN_0017c9ac(arg0); *(void**)r0 = DAT_001e834c; *(uint32_t*)((uint8_t*)r0 + 0x60) = 0u; *(uint32_t*)((uint8_t*)r0 + 0x64) = 0u; *(uint32_t*)((uint8_t*)r0 + 0x68) = 0u; *(uint32_t*)((uint8_t*)r0 + 0x6c) = 0u; *(uint32_t*)((uint8_t*)r0 + 0x70) = 0u; *(uint32_t*)((uint8_t*)r0 + 0x74) = 0u; if (arg1 != (void*)0) { *(void**)((uint8_t*)r0 + 0x74) = arg1; uint32_t* inc = (uint32_t*)((uint8_t*)arg1 + 0x04); *inc += 1u; } return r0;
}
