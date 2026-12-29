// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_002b9404(void* arg0, float arg1) __asm__("Auto_002b9404");
extern "C" void Auto_002b9404(void* arg0, float arg1) {
if (*(float*)((uint8_t*)arg0 + 0x30) != arg1) {
  uint16_t flags = *(uint16_t*)((uint8_t*)arg0 + 0x20);
  *(float*)((uint8_t*)arg0 + 0x30) = arg1;
  flags = (uint16_t)(flags | 0x8);
  *(uint16_t*)((uint8_t*)arg0 + 0x20) = flags;
}
}
