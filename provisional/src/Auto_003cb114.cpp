// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t DAT_003cb190;
void FUN_002fe954(void* arg0, uint32_t arg1);
void FUN_003c8924(void* arg0);
extern "C" uint32_t* Auto_003cb114(uint32_t* arg0) __asm__("Auto_003cb114");
extern "C" uint32_t* Auto_003cb114(uint32_t* arg0) {
uint32_t base;
base = DAT_003cb190;
*(uint32_t*)((uint8_t*)arg0 + 8) = 0;
*(uint32_t*)((uint8_t*)arg0 + 12) = 0;
*((uint8_t*)arg0 + 16) = 0;
*(uint32_t*)arg0 = base;
*(uint32_t*)((uint8_t*)arg0 + 20) = 0;
*(uint32_t*)((uint8_t*)arg0 + 24) = base + 0x24;
*(uint32_t*)((uint8_t*)arg0 + 28) = 0;
*(uint32_t*)((uint8_t*)arg0 + 32) = 0;
*(uint32_t*)((uint8_t*)arg0 + 468) = 0;
*(uint32_t*)((uint8_t*)arg0 + 472) = 0;
*(uint32_t*)((uint8_t*)arg0 + 36) = 0;
*(uint32_t*)((uint8_t*)arg0 + 40) = 0;
*(uint32_t*)((uint8_t*)arg0 + 44) = 0;
*(uint32_t*)((uint8_t*)arg0 + 48) = 0;
*(uint32_t*)((uint8_t*)arg0 + 52) = 0;
*(uint32_t*)((uint8_t*)arg0 + 56) = 0;
*(uint32_t*)((uint8_t*)arg0 + 60) = 0;
*(uint32_t*)((uint8_t*)arg0 + 64) = 0;
FUN_002fe954((uint8_t*)arg0 + 68, 0x190);
FUN_003c8924((uint8_t*)arg0 + 24);
return arg0;
}
