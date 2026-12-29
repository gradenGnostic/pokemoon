// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void FUN_002585d0(void* arg0);
extern uint32_t FUN_0025865c(void* arg0);
extern "C" uint32_t Auto_0025782c(void* arg0) __asm__("Auto_0025782c");
extern "C" uint32_t Auto_0025782c(void* arg0) {
uint8_t* base = (uint8_t*)arg0;
uint8_t* r5 = (uint8_t*)(uintptr_t)(*(uint32_t*)(base + 0x1198)) + 0x160;
FUN_002585d0(r5);
uint8_t* b = base + 0x2800;
*(uint32_t*)(b + 0x268) = 0;
*(uint32_t*)(b + 0x26C) = 0;
*(uint32_t*)(b + 0x270) = 0;
*(uint32_t*)(b + 0x274) = 0;
*(uint32_t*)(b + 0x278) = 0;
*(uint32_t*)(b + 0x27C) = 0;
*(uint32_t*)(b + 0x2A0) = 0;
*(uint32_t*)(b + 0x2A4) = 0;
*(uint32_t*)(b + 0x2A8) = 0;
*(uint32_t*)(b + 0x2AC) = 0;
*(uint32_t*)(b + 0x2B0) = 0;
*(uint32_t*)(b + 0x2B4) = 0;
*(b + 0x298) = 0;
*(b + 0x2B8) = 0;
return FUN_0025865c(r5);
}
