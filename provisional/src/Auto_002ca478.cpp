// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern const uint32_t kMapManagerVptr;
extern const uint32_t kMapManagerLitF0;
extern const uint32_t kMapManagerLitF1;
extern const uint32_t kMapManagerLitF2;
extern const uint32_t kMapManagerLitF3;
extern const uint32_t kMapManagerLitF4;
extern const uint32_t kMapManagerLitF5;
extern const uint32_t kMapManagerLitF6;
extern const uint32_t kMapManagerLitF7;
extern const uint32_t kMapManagerLitF8;
void* sub_0034FEC0(void* arg0);
void sub_002FE954(void* arg0, uint32_t arg1);
extern "C" void* Auto_002ca478(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) __asm__("_ZN3App4Tool10MapManagerC1EPN3app4util4HeapEPNS3_7G2DUtilEb");
extern "C" void* Auto_002ca478(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) {
uint8_t* self = (uint8_t*)arg0;
*(uint32_t*)(self + 0x00) = kMapManagerVptr;
*(uint32_t*)(self + 0x04) = arg1;
*(uint32_t*)(self + 0x08) = arg2;
*(uint8_t*)(self + 0x0C) = (uint8_t)arg3;
*(uint16_t*)(self + 0x0E) = 0;
*(uint16_t*)(self + 0x10) = 0;
*(uint32_t*)(self + 0x14) = 0;
*(uint8_t*)(self + 0x18) = 0;
*(uint32_t*)(self + 0x1C) = 0;
*(uint32_t*)(self + 0x20) = 0;
{
  uint8_t* member = (uint8_t*)sub_0034FEC0((void*)(self + 0x24));
  *(uint32_t*)(member + 0x04) = 0;
}
*(uint32_t*)(self + 0x6C) = 0;
*(uint8_t*)(self + 0x130) = 0;
*(uint32_t*)(self + 0x134) = 0x100u;
*(uint32_t*)(self + 0x138) = 0x80u;
*(uint32_t*)(self + 0x13C) = 0x100u;
*(uint32_t*)(self + 0x140) = 0xFFFFFF00u;
*(uint32_t*)(self + 0x144) = 0x200u;
*(uint32_t*)(self + 0x148) = 0xFFFFFE00u;
*(uint32_t*)(self + 0x14C) = kMapManagerLitF1;
*(uint32_t*)(self + 0x150) = kMapManagerLitF2;
*(uint32_t*)(self + 0x154) = kMapManagerLitF3;
*(uint32_t*)(self + 0x158) = kMapManagerLitF4;
*(uint32_t*)(self + 0x170) = 0;
*(uint32_t*)(self + 0x174) = kMapManagerLitF0;
*(uint32_t*)(self + 0x178) = kMapManagerLitF0;
*(uint32_t*)(self + 0x17C) = kMapManagerLitF0;
*(uint32_t*)(self + 0x180) = kMapManagerLitF0;
*(uint32_t*)(self + 0x184) = kMapManagerLitF0;
*(uint32_t*)(self + 0x188) = kMapManagerLitF0;
*(uint32_t*)(self + 0x18C) = kMapManagerLitF5;
*(uint32_t*)(self + 0x190) = kMapManagerLitF6;
*(uint32_t*)(self + 0x194) = kMapManagerLitF7;
*(uint32_t*)(self + 0x198) = kMapManagerLitF8;
*(uint8_t*)(self + 0x1A8) = 0;
*(uint8_t*)(self + 0x1A9) = 0;
*(uint32_t*)(self + 0x1AC) = 0;
*(uint8_t*)(self + 0x1B0) = 0;
*(uint32_t*)(self + 0x1B4) = 1;
*(uint32_t*)(self + 0x1B8) = 1;
for (uint32_t i = 0; i < 16; ++i) {
  *(uint32_t*)(self + 0x2C + i * 4u) = 0;
}
sub_002FE954((void*)(self + 0x70), 0xC0u);
*(uint32_t*)(self + 0x15C) = 0;
*(uint32_t*)(self + 0x160) = 0;
*(uint32_t*)(self + 0x164) = 0;
*(uint32_t*)(self + 0x168) = 0;
*(uint32_t*)(self + 0x16C) = 0;
*(uint32_t*)(self + 0x19C) = 0;
*(uint32_t*)(self + 0x1A0) = 0;
*(uint32_t*)(self + 0x1A4) = 0;
return arg0;
}
