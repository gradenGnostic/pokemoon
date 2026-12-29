// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void FUN_004B4AC8(void* arg0);
extern uint16_t DAT_00397CCC;
extern "C" void Auto_00397c4c(void* arg0) __asm__("Auto_00397c4c");
extern "C" void Auto_00397c4c(void* arg0) {
uint8_t* p = (uint8_t*)arg0;
uint16_t v = DAT_00397CCC;
*(uint16_t*)(p + 0x00) = 0u;
*(uint16_t*)(p + 0x02) = 0u;
*(uint8_t*)(p + 0x04) = 1u;
*(uint8_t*)(p + 0x05) = 0u;
*(uint8_t*)(p + 0x06) = 0u;
*(uint8_t*)(p + 0x07) = 0u;
*(uint8_t*)(p + 0x10) = 0u;
*(uint8_t*)(p + 0x11) = 0u;
*(uint16_t*)(p + 0x12) = v;
FUN_004B4AC8(p + 0x08);
for (uint32_t i = 0u; i < 6u; i++) {
  *(uint16_t*)(p + 0x14u + i * 2u) = v;
  *(uint8_t*)(p + 0x20u + i) = 0u;
}
*(uint8_t*)(p + 0x26) = 0u;
*(uint8_t*)(p + 0x27) = 0u;
*(uint8_t*)(p + 0x28) = 0u;
*(uint8_t*)(p + 0x29) = 0u;
*(uint8_t*)(p + 0x2A) = 0u;
*(uint8_t*)(p + 0x2B) = 0u;
}
