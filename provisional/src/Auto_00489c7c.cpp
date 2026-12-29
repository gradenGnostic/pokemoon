// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern const uint32_t g_unk_00489CE0;
extern "C" uint32_t Auto_00489c7c(void* arg0) __asm__("Auto_00489c7c");
extern "C" uint32_t Auto_00489c7c(void* arg0) {
uint8_t* base = (uint8_t*)arg0;
uint16_t count = *(uint16_t*)(base + 0x10);
uint32_t magic = g_unk_00489CE0;
uint32_t result = 0;
uint8_t* entries = base + 0x14;
for (int32_t i = 0; i < (int32_t)count; i++) {
  uint8_t* e = entries + i * 12;
  uint16_t v = *(uint16_t*)(e + 0);
  if (v == (uint16_t)magic) {
    uint32_t off = *(uint32_t*)(e + 4);
    if (off != 0) result = (uint32_t)((uintptr_t)base + off);
    break;
  }
}
return result;
}
