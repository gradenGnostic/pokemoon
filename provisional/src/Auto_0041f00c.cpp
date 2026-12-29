// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t DAT_0041f064;
void FUN_003aa4f0(uint32_t, uint32_t, uint32_t);
void* FUN_003f121c(void*);
extern "C" void Auto_0041f00c(void* arg0) __asm__("Auto_0041f00c");
extern "C" void Auto_0041f00c(void* arg0) {
uint8_t* p = (uint8_t*)arg0;
FUN_003aa4f0(DAT_0041f064, 10u, 0u);
*(uint8_t**)(p + 0x30) = p + 0x1A4;
*(uint8_t**)(p + 0x38) = p + 0x1C8;
*(uint8_t**)(p + 0x3C) = p + 0x1D8;
*(uint8_t**)(p + 0x40) = p + 0x1E8;
*(uint8_t**)(p + 0x44) = p + 0x1F8;
*(uint8_t**)(p + 0x34) = p + 0x15C;
void* r = FUN_003f121c(p + 0x28);
*(uint32_t*)(p + 0x08) = 0;
*(void**)(p + 0x148) = r;
}
