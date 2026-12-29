// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void f_0017421c();
extern void f_00174348();
extern void f_001076a8(void*);
extern void f_00107730(void*);
extern uint32_t f_0010849c();
extern uint32_t f_00259e68();
extern uint32_t f_00259e74(uint32_t);
extern void f_0025a6c0(void*, uint32_t, uint32_t);
extern void f_0025a634(void*, uint32_t, uint32_t);
extern void f_0025a198(void*);
extern void f_0025a378(void*);
extern uint32_t f_0025a5b4(void*);
extern void f_0025a200(void*, int32_t, uint32_t);
extern void f_00107750();
extern int32_t f_svc18(uint32_t);
extern uint8_t* g_lit_0025c6e0;
extern uint8_t* g_lit_0025c6e4;
extern uint8_t* g_lit_0025c6e8;
extern "C" void Auto_0025c588(uint8_t* arg0) __asm__("Auto_0025c588");
extern "C" void Auto_0025c588(uint8_t* arg0) {
uint8_t* self = arg0;
f_0017421c();
uint8_t* lock = self + 8;
f_001076a8(lock);
if (f_0010849c() != 0) {
  uint8_t* r5 = self + 0x1300;
  if (*(uint8_t*)(r5 + 0x1c) != 0) {
    void* r8 = g_lit_0025c6e0;
    void* sb = g_lit_0025c6e4;
    uint8_t* base = g_lit_0025c6e8;
    uint32_t slv = f_00259e68();
    uint16_t idx = *(uint16_t*)(r5 + 0x20);
    uint8_t* entry = self + ((uint32_t)idx << 3);
    uint32_t r7v = *(uint32_t*)(base + (uintptr_t)entry);
    uint32_t fpv = *(uint32_t*)(entry + 0x12f8);
    if (*(uint8_t*)(base + 0x2bc + (uintptr_t)self) != 0) {
      f_0025a6c0(r8, 0, r7v);
      f_0025a6c0(r8, 1, fpv);
    }
    f_0025a634(r8, 0, r7v);
    f_0025a634(r8, 1, fpv);
    f_0025a198(sb);
    f_0025a378(sb);
    uint8_t* r7p = self + 0x1000;
    uint32_t fp2 = *(uint32_t*)(r7p + 0x324);
    uint32_t v = f_0025a5b4(r8);
    uint32_t diff = fp2 - v;
    uint32_t v2 = f_00259e74(slv);
    f_0025a200(sb, (int32_t)(diff - v2), *(uint32_t*)(r7p + 0x328));
    uint16_t h22 = *(uint16_t*)(r5 + 0x22);
    uint16_t h1e = *(uint16_t*)(r5 + 0x1e);
    uint8_t* p = self + ((uint32_t)h22 << 2) + 0x1000;
    *(uint16_t*)(*(uint8_t**)(p + 0x9c)) = h1e;
    uint16_t n = (uint16_t)(*(uint16_t*)(r5 + 0x1e) + 1);
    *(uint16_t*)(r5 + 0x1e) = n;
    int32_t sr = f_svc18(*(uint32_t*)(self + 4));
    if (sr < 0) f_00107750();
    *(uint16_t*)(r5 + 0x22) = (uint16_t)(*(uint16_t*)(r5 + 0x1e) & 1);
    *(uint8_t*)(r7p + 0x31d) = (uint8_t)(*(uint8_t*)(r5 + 0x1d) + 1);
  }
}
f_00107730(lock);
f_00174348();
}
