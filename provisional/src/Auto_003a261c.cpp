// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_003a261c(void* arg0) __asm__("Auto_003a261c");
extern "C" void Auto_003a261c(void* arg0) {
uint8_t* base = (uint8_t*)arg0;
uint32_t state = *(uint32_t*)(base + 0x11C);
uint32_t counter = *(uint32_t*)(base + 0x120) + 1u;
*(uint32_t*)(base + 0x120) = counter;
if (state >= 5u) return;
if (state == 0u) {
  uint8_t* obj = *(uint8_t**)(base + 0x114);
  *(uint8_t*)(obj + 0xEC) = 3u;
  *(uint32_t*)(base + 0x11C) = state + 1u;
  *(uint32_t*)(base + 0x120) = 0u;
  uint8_t* obj2 = *(uint8_t**)(base + 0x114);
  uint32_t (*fn)(void) = *(uint32_t (**)(void))(obj2 + 0x110);
  if (fn == 0) {
    *(uint32_t*)(base + 0x124) = 4u;
    return;
  }
  uint32_t v = fn();
  *(uint32_t*)(base + 0x124) = v + 2u;
  if (*(uint32_t*)(base + 0x120) <= *(uint32_t*)(base + 0x124)) return;
  *(uint32_t*)(base + 0x11C) = *(uint32_t*)(base + 0x11C) + 1u;
  *(uint32_t*)(base + 0x120) = 0u;
  return;
}
if (state == 1u) {
  uint8_t* obj = *(uint8_t**)(base + 0x114);
  *(uint8_t*)(obj + 0xEC) = 1u;
  if (*(uint32_t*)(base + 0x120) > 2u) { *(uint32_t*)(base + 0x11C) = *(uint32_t*)(base + 0x11C) + 1u; *(uint32_t*)(base + 0x120) = 0u; }
  return;
}
if (state == 2u) {
  uint8_t* obj = *(uint8_t**)(base + 0x114);
  *(uint8_t*)(obj + 0xEC) = 2u;
  if (*(uint32_t*)(base + 0x120) > 2u) { *(uint32_t*)(base + 0x11C) = *(uint32_t*)(base + 0x11C) + 1u; *(uint32_t*)(base + 0x120) = 0u; }
  return;
}
if (state == 3u) {
  uint8_t* obj = *(uint8_t**)(base + 0x114);
  *(uint8_t*)(obj + 0xEC) = 2u;
  return;
}
if (state == 4u) {
  return;
}
}
