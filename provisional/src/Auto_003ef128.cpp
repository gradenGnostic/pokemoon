// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void** DAT_003EF278;
extern void FUN_00345D48(void*, uint32_t);
extern void FUN_00345E90(void*);
extern void FUN_003F0624(void*, void*);
extern uint32_t FUN_004A32C0(void*);
extern void FUN_003F04E0(void*);
extern void FUN_003F0AB0(void*);
extern uint32_t FUN_003F0514(void*);
extern void FUN_0030B828(void*);
extern void FUN_003AD244(void);
extern void FUN_003EEC94(void*);
extern uint32_t FUN_004A32AC(void*);
extern "C" uint32_t Auto_003ef128(void* arg0) __asm__("Auto_003ef128");
extern "C" uint32_t Auto_003ef128(void* arg0) {
uint8_t* self = (uint8_t*)arg0;
uint8_t cur = *(uint8_t*)(self + 8);
if (cur != 2) {
  if (*(uint8_t*)(self + 9) != cur) {
    void* ctx = *DAT_003EF278;
    if (cur == 0) {
      FUN_00345D48(ctx, 0);
    } else {
      FUN_00345D48(ctx, 1);
    }
    FUN_00345E90(ctx);
    *(uint8_t*)(self + 9) = *(uint8_t*)(self + 8);
  }
  *(uint8_t*)(self + 8) = 2;
}
void* p24 = *(void**)(self + 0x24);
void* p30val = *(void**)((uint8_t*)p24 + 0x30);
FUN_003F0624(*(void**)(self + 0x28), p30val);
uint32_t ok = 1;
if (FUN_004A32C0(*(void**)(self + 0x20)) == 0) {
  FUN_003F04E0(*(void**)(self + 0x14));
}
FUN_003F0AB0(*(void**)(self + 0x20));
void* p14 = *(void**)(self + 0x14);
if (p14 != 0) {
  if (FUN_003F0514(p14) == 0) {
    ok = 0;
  } else {
    ok = 1;
  }
} else {
  ok = 1;
}
FUN_0030B828(*(void**)(self + 0xA4));
FUN_003AD244();
if (*(void**)(self + 0x4C) == 0) {
  FUN_003EEC94(self);
}
if (ok != 0) {
  return 1;
}
if (FUN_004A32AC(*(void**)(self + 0x20)) != 0) {
  return 1;
}
return 0;
}
