// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_00232050(void);
int32_t FUN_001e12d4(uint32_t, uint32_t);
void FUN_00230218(void*, int32_t);
void FUN_001a47a8(void*, const void*);
void FUN_001823e0(void*);
extern "C" void Auto_001a4af8(void* arg0) __asm__("Auto_001a4af8");
extern "C" void Auto_001a4af8(void* arg0) {
uint8_t* self = (uint8_t*)arg0;
uint8_t* obj7c = self + 0x7Cu;
uint32_t vt = *(uint32_t*)obj7c;
((void (*)(void*))(uintptr_t)*(uint32_t*)(uintptr_t)(vt + 8u))(obj7c);
uint8_t* sret = (uint8_t*)FUN_00232050();
int32_t res = FUN_001e12d4(*(uint32_t*)(sret + 0x10u), *(uint32_t*)(self + 0x68u));
uint32_t litA = *(const uint32_t*)(uintptr_t)0x001A4C14u;
uint32_t litB = *(const uint32_t*)(uintptr_t)0x001A4C18u;
if (res != 0) {
  if (*(uint32_t*)(self + 0x6Cu) == litA) {
    FUN_00230218(self, 1);
    *(uint32_t*)(self + 0x24u) = 10u;
  } else {
    FUN_001a47a8(self, self + 0x6Cu);
  }
} else {
  uint32_t tmp[3];
  tmp[0] = litA;
  tmp[1] = litB;
  tmp[2] = 0x73u;
  if (*(uint32_t*)(self + 0x6Cu) == litA) {
    const uint8_t* fp = (const uint8_t*)(uintptr_t)*(const uint32_t*)(uintptr_t)0x001A4C1Cu;
    uint32_t d0 = *(const uint32_t*)fp;
    uint32_t d1 = *(const uint32_t*)(fp + 4u);
    uint32_t local8[2];
    FUN_001823e0(local8);
    *(uint32_t*)(self + 0x40u) = local8[0];
    *(uint32_t*)(self + 0x44u) = local8[1];
    *(uint32_t*)(self + 0x50u) = d0;
    *(uint32_t*)(self + 0x54u) = d1;
    *(uint32_t*)(self + 0x58u) = 0x001A4C20u;
  } else {
    tmp[0] = *(const uint32_t*)(uintptr_t)0x001A4C24u;
    FUN_001a47a8(self, tmp);
  }
}
vt = *(uint32_t*)obj7c;
((void (*)(void*))(uintptr_t)*(uint32_t*)(uintptr_t)(vt + 0xCu))(obj7c);
}
