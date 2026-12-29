// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void sub_002E7720(void* arg0, uint32_t arg1, uint32_t arg2);
extern void sub_002E7B30(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3, void* arg4, uint32_t arg5, void* arg6, uint32_t arg7, uint32_t arg8, void* arg9, uint32_t arg10, uint32_t arg11, uint32_t arg12);
extern void* sub_0048EE3C(void* arg0, uint32_t arg1);
extern void* sub_00499634(void* arg0, uint32_t arg1);
extern void sub_002D23EC(void* arg0, void* arg1);
extern const uint32_t DAT_002D1FA0[];
extern "C" void Auto_002d1e28(void* arg0, int32_t arg1) __asm__("Auto_002d1e28");
extern "C" void Auto_002d1e28(void* arg0, int32_t arg1) {
uint8_t* self = (uint8_t*)arg0;
uint32_t v6 = *(uint32_t*)(self + 0x84);
const uint32_t* c = (const uint32_t*)DAT_002D1FA0;
uint32_t tmp38[3];
uint32_t tmp24[5];
tmp38[0] = (uint32_t)arg1;
tmp38[1] = 0;
tmp38[2] = 0;
tmp24[0] = c[0];
tmp24[1] = c[1];
tmp24[2] = c[2];
tmp24[3] = (uint32_t)arg1;
tmp24[4] = c[4];
*(uint32_t*)(self + 0x74) = 0x10000;
sub_002E7720(arg0, v6, 0);
sub_002E7B30(arg0, v6, 0, 1, (void*)tmp38, 1, (void*)tmp24, 1, 0, (void*)(self + 0xF8), 0, 0, 8);
{
  void* r = sub_0048EE3C(*(void**)(self + 0x60), 0);
  r = sub_00499634(r, 0x34);
  *(void**)(self + 0xE4) = r;
  *(uint8_t*)((uint8_t*)r + 0x44) = (uint8_t)(*(uint8_t*)((uint8_t*)r + 0x44) & 0xFE);
}
{
  uint32_t s[15];
  s[0] = (uint32_t)(uintptr_t)(self + 0x80);
  s[1] = (uint32_t)(uintptr_t)self;
  s[2] = 0;
  s[3] = (uint32_t)(uintptr_t)(self + 0x80);
  s[4] = 7;
  s[5] = 5;
  s[6] = 6;
  s[7] = 4;
  s[8] = 0x33;
  s[9] = 0x23;
  s[10] = 0x2A;
  s[11] = 0x26;
  s[12] = 0x28;
  s[13] = 0x30;
  s[14] = 0x2F;
  sub_002D23EC((void*)(self + 0x8C), (void*)s);
}
}
