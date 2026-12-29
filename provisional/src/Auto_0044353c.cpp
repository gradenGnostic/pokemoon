// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_003e6a1c(void*);
uint32_t FUN_002fe954(void*, uint32_t);
extern "C" void* Auto_0044353c(uint32_t* arg0) __asm__("Auto_0044353c");
extern "C" void* Auto_0044353c(uint32_t* arg0) {
uint32_t* p = arg0;
*p = *(uint32_t*)(uintptr_t)0x00443578;
void* r0 = FUN_003e6a1c((uint8_t*)p + 0x1ec);
r0 = (uint8_t*)r0 - 0x1e4;
void* r4 = (uint8_t*)r0 - 8;
FUN_002fe954(r0, 0x228);
*(uint16_t*)((uint8_t*)r4 + 0xf0) = 0;
*(uint8_t*)((uint8_t*)r4 + 0x12c) = 0;
*(uint8_t*)((uint8_t*)r4 + 0x12d) = 0;
*(uint8_t*)((uint8_t*)r4 + 0x12e) = 0;
return r4;
}
