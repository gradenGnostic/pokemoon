// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* FUN_004a3220(uint32_t arg);
extern void FUN_0033f38c(void* ctx, const void* cfg);
extern void FUN_0033fcc0(void* ctx, const void* cfg);
extern "C" void Auto_0041e450(void* arg0, uint32_t arg1, void* arg2) __asm__("Auto_0041e450");
extern "C" void Auto_0041e450(void* arg0, uint32_t arg1, void* arg2) {
uint8_t* self = (uint8_t*)arg0;
void* ctx = FUN_004a3220(arg1);
*(void**)(self + 8) = arg2;
*(uint32_t*)(self + 4) = 0;
auto call_v34 = [](void* obj) -> uint32_t {
  uint8_t* vt = *(uint8_t**)obj;
  uint32_t (*fn)(void*);
  __builtin_memcpy(&fn, vt + 0x34, sizeof(fn));
  return fn(obj);
};
struct Cfg1 {
  uint32_t f00; uint32_t f04; uint8_t f08; uint8_t p09; uint8_t p0a; uint8_t p0b;
  uint32_t f0c; uint8_t f10; uint8_t p11; uint8_t p12; uint8_t p13;
  uint32_t f14; uint8_t f18; uint8_t f19; uint8_t f1a; uint8_t f1b;
  uint32_t f1c; uint32_t f20; uint32_t f24; uint32_t f28;
};
Cfg1 c1 = {};
c1.f04 = 0x9b;
c1.f08 = 0x10;
c1.f10 = 0xff;
c1.f1a = 1;
c1.f0c = call_v34(*(void**)(self + 8));
c1.f24 = call_v34(*(void**)(self + 8));
c1.f14 = call_v34(*(void**)(self + 8));
FUN_0033f38c(ctx, &c1);
struct Cfg2 {
  uint32_t f00; uint32_t f04; uint32_t f08; uint8_t f0c; uint8_t f0d; uint8_t p0e; uint8_t p0f;
  void* f10; void* f14; uint32_t f18; void* f1c; uint32_t f20; uint32_t f24; uint32_t f28;
  uint8_t f2c; uint8_t p2d; uint8_t p2e; uint8_t p2f;
  uint32_t f30; uint32_t f34; uint32_t f38;
};
Cfg2 c2 = {};
c2.f0c = 0xff;
c2.f0d = 0x10;
c2.f20 = 4;
c2.f10 = (void*)(self + 0x0c);
c2.f08 = 5;
c2.f04 = 0x9b;
c2.f1c = *(void**)(self + 8);
c2.f14 = (void*)(self + 0x10);
c2.f24 = call_v34(*(void**)(self + 8));
c2.f28 = 0;
FUN_0033fcc0(ctx, &c2);
}
