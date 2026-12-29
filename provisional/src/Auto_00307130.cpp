// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_00307130(uint8_t* arg0, uint8_t* arg1) __asm__("Auto_00307130");
extern "C" void Auto_00307130(uint8_t* arg0, uint8_t* arg1) {
if ((arg1 == 0) || ((((uintptr_t)arg1) & 0x7Fu) != 0u)) { ((void (*)(uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)0x0035BE88u)(0u, 0u, 0u, 0u); return; }
*(uint8_t**)(arg0 + 4) = arg1;
uint16_t kind = *(uint16_t*)(arg1 + 4);
*(uint16_t*)(arg0 + 0x54) = kind;
if (kind == 0u) {
  uint8_t* b = *(uint8_t**)(arg0 + 4);
  uint8_t* r = 0;
  if (b != 0) r = b + *(uint32_t*)(b + 8);
  *(uint8_t**)(arg0 + 0x58) = r;
  r = 0;
  if (b != 0) r = b + *(uint32_t*)(b + 0x10);
  *(uint8_t**)(arg0 + 0x64) = r;
} else if (kind == 1u) {
  uint8_t* b = *(uint8_t**)(arg0 + 4);
  uint8_t* r = 0;
  if (b != 0) r = b + *(uint32_t*)(b + 8);
  *(uint8_t**)(arg0 + 0x58) = r;
  r = 0;
  if (b != 0) r = b + *(uint32_t*)(b + 0x10);
  *(uint8_t**)(arg0 + 0x5C) = r;
  r = 0;
  if (b != 0) r = b + *(uint32_t*)(b + 0x18);
  *(uint8_t**)(arg0 + 0x64) = r;
} else if (kind == 2u) {
  uint8_t* b = *(uint8_t**)(arg0 + 4);
  uint8_t* r = 0;
  if (b != 0) r = b + *(uint32_t*)(b + 8);
  *(uint8_t**)(arg0 + 0x58) = r;
  r = 0;
  if (b != 0) r = b + *(uint32_t*)(b + 0x10);
  *(uint8_t**)(arg0 + 0x5C) = r;
  r = 0;
  if (b != 0) r = b + *(uint32_t*)(b + 0x18);
  *(uint8_t**)(arg0 + 0x60) = r;
  r = 0;
  if (b != 0) r = b + *(uint32_t*)(b + 0x20);
  *(uint8_t**)(arg0 + 0x64) = r;
}
((void (*)(uint8_t*, uint8_t*))(uintptr_t)0x00350A44u)(arg0 + 8, *(uint8_t**)(arg0 + 0x58));
uint8_t* p1 = *(uint8_t**)(arg0 + 0x5C);
if (p1 != 0) ((void (*)(uint8_t*, uint8_t*))(uintptr_t)0x0030CAACu)(arg0 + 0x1C, p1);
uint8_t* p2 = *(uint8_t**)(arg0 + 0x60);
if (p2 != 0) { ((void (*)(uint8_t*, uint8_t*))(uintptr_t)0x0030C33Cu)(arg0 + 0x38, p2); return; }
return;
}
