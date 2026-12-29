// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void FUN_00397C4C(void* arg0);
extern void FUN_0039906C(void* arg0, void* arg1);
extern uint8_t* DAT_00398AB8;
extern "C" uint32_t Auto_00398a38(void* arg0, void* arg1) __asm__("Auto_00398a38");
extern "C" uint32_t Auto_00398a38(void* arg0, void* arg1) {
uint8_t* p = (uint8_t*)arg0;
uint8_t* s = (uint8_t*)arg1;
FUN_00397C4C(p);
*(uint32_t*)(p + 0x1DC) = 1u;
*(uint32_t*)(p + 0x1E0) = 1u;
*(uint32_t*)(p + 0x1D8) = 1u;
*(uint16_t*)(DAT_00398AB8 + (uintptr_t)p) = *(uint16_t*)(s + 8);
*(uint8_t*)(p + 0x1F0) = (uint8_t)(*(uint16_t*)(s + 0xA));
*(uint8_t*)(p + 0x1F1) = *(uint8_t*)(s + 0x26);
uint32_t v = ((uint32_t)(*(uint16_t*)(s + 6)) << 17) >> 24;
*(uint8_t*)(p + 0x1F2) = (uint8_t)v;
if (v == 2u || v == 3u || v == 4u) {
  *(uint32_t*)(p + 0x20C) = *(uint32_t*)(p + 0x20C) | 0x100u;
}
FUN_0039906C(p, s);
return 1u;
}
