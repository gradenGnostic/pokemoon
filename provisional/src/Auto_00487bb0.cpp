// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t g_unk_00487bec;
extern "C" uint32_t Auto_00487bb0(void* arg0) __asm__("Auto_00487bb0");
extern "C" uint32_t Auto_00487bb0(void* arg0) {
uint8_t* p = (uint8_t*)arg0;
uint32_t key = g_unk_00487bec;
if (*(uint16_t*)(p + 0x14) == (uint16_t)key) {
  p = p + 0x14;
} else if (*(uint16_t*)(p + 0x20) == (uint16_t)key) {
  p = p + 0x20;
} else if (*(uint16_t*)(p + 0x2C) == (uint16_t)key) {
  p = p + 0x2C;
} else {
  p = 0;
}
return *(uint32_t*)(p + 8);
}
