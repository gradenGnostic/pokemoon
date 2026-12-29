// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_002c0dd0(void*);
void* FUN_002c1e24(uint32_t);
void FUN_002c1e88(void*, void*);
void FUN_002b4948(void*);
void FUN_002b7bf4(void*);
void FUN_00107588(void*);
uint32_t FUN_00107650(void*);
void FUN_002ab5d0(void*);
void FUN_00287f9c(void*, void*, void*);
extern "C" void Auto_002c19d8(void* arg0) __asm__("Auto_002c19d8");
extern "C" void Auto_002c19d8(void* arg0) {
uint8_t* self = (uint8_t*)arg0;
*(uint8_t*)(self + 0xf) = 1;
FUN_002c0dd0(self);
if (*(uint8_t*)(self + 0xc) != 0) {
  void* t = FUN_002c1e24(*(uint8_t*)(self + 0xc));
  FUN_002c1e88(t, self + 0x44);
  *(uint8_t*)(self + 0xc) = 0;
}
for (uint32_t i = 0; i < 4; ++i) {
  FUN_002b4948(self + 0x134 + i * 12);
  FUN_002b7bf4(self + 0xf4 + i * 16);
}
if (*(uint8_t*)(self + 0x165) != 0) {
  FUN_00107588(self);
  *(uint8_t*)(self + 0x165) = 0;
}
void* node = *(void**)(self + 0x178);
if (node != 0) {
  void* r6 = *(void**)(self + 0x174);
  uint32_t cond = FUN_00107650((uint8_t*)node + 0xc);
  if (cond == 0) {
    FUN_00287f9c((uint8_t*)r6 + 0x20, (uint8_t*)r6 + 0x24, (uint8_t*)node + 0x80);
  } else {
    void* r1 = *(void**)((uint8_t*)node + 0x78);
    if (r1 != 0) {
      FUN_002ab5d0(*(void**)((uint8_t*)node + 0x24));
    }
    FUN_00287f9c((uint8_t*)r6 + 0x14, (uint8_t*)r6 + 0x18, (uint8_t*)node + 0x80);
  }
  *(void**)(self + 0x178) = 0;
}
}
