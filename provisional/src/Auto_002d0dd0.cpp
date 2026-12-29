// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_002d0b98(void*);
void FUN_002a0aa0(void*);
void FUN_002a0a6c(void*, void*, void*);
extern "C" void Auto_002d0dd0(void* arg0) __asm__("Auto_002d0dd0");
extern "C" void Auto_002d0dd0(void* arg0) {
uint8_t* self = (uint8_t*)arg0;
FUN_002d0b98(self);
void* p10 = *(void**)(self + 0x10);
if (p10 == 0) return;
uint8_t* p4 = *(uint8_t**)(self + 4);
uint32_t count = *(uint32_t*)(p4 + 0x0c);
for (uint32_t i = 0; i < count; i++) {
  uint8_t skip = 0;
  if (*(uint8_t*)(self + 0x2c) != 0) {
    uint8_t* p14 = *(uint8_t**)(self + 0x14);
    uint32_t cur = *(uint32_t*)(self + 0x24);
    if ((uint32_t)p14[i] == cur) skip = 1;
  }
  if (skip == 0) {
    uint8_t* p14 = *(uint8_t**)(self + 0x14);
    uint32_t idx = (uint32_t)p14[i];
    uint8_t* base8 = *(uint8_t**)(*(uint8_t**)(self + 4) + 8);
    uint8_t* elem = *(uint8_t**)(base8 + idx * 28u);
    void* v = *(void**)(elem + 0x0c);
    if (v != 0) FUN_002a0aa0(v);
    base8 = *(uint8_t**)(*(uint8_t**)(self + 4) + 8);
    elem = *(uint8_t**)(base8 + idx * 28u);
    FUN_002a0a6c(v, *(void**)(self + 0x10), elem);
  }
  p4 = *(uint8_t**)(self + 4);
  count = *(uint32_t*)(p4 + 0x0c);
}
if (*(uint8_t*)(self + 0x2c) != 0) {
  uint32_t idx2 = *(uint32_t*)(self + 0x24);
  uint8_t* base8 = *(uint8_t**)(*(uint8_t**)(self + 4) + 8);
  uint8_t* elem = *(uint8_t**)(base8 + idx2 * 28u);
  void* v = *(void**)(elem + 0x0c);
  if (v != 0) FUN_002a0aa0(v);
  base8 = *(uint8_t**)(*(uint8_t**)(self + 4) + 8);
  elem = *(uint8_t**)(base8 + idx2 * 28u);
  FUN_002a0a6c(v, *(void**)(self + 0x10), elem);
}
}
