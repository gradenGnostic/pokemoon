// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t f_474e74(void*);
extern void* f_48ee3c(void*, uint32_t);
extern uint32_t* f_310cec(void*, uint32_t);
extern void* f_499674(void*, uint32_t);
extern uint32_t f_45a8b8(void*, uint32_t);
extern void f_311070(void*, void*, uint32_t);
extern uint32_t f_474b88(void*);
extern uint32_t f_474974(void*);
extern uint32_t f_459dc4(void*);
extern uint32_t f_459d78(void*);
extern void* f_30f8fc(void*, uint32_t);
extern void f_474788(void*, uint32_t, void*);
extern uint32_t f_4749a4(void*, uint32_t);
extern void f_310988(void*, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
extern void f_311340(void*, void*, uint32_t);
extern uint32_t f_474bb8(void*);
extern uint32_t f_15ada4(void*);
extern uint32_t f_474564(void*, uint32_t);
extern uint32_t f_459da4(void*);
extern uint32_t f_459e04(void*);
extern "C" void* Auto_0045a940(void* arg0, void* arg1) __asm__("_ZN9NetAppLib2UI25NetAppRegulationUpperView21SetRegulationDrawInfoEPNS0_18RegulationDrawInfoEN6NetApp16RegulationSelect8BootModeE");
extern "C" void* Auto_0045a940(void* arg0, void* arg1) {
if (arg1 == 0) return arg0;
uint8_t* self = (uint8_t*)arg0;
uint8_t* p = (uint8_t*)arg1;
uint8_t* cur = *(uint8_t**)(self + 0xac);
if (cur != 0) {
  uint32_t a = f_474e74((void*)(p + 8));
  uint32_t b = f_474e74((void*)(cur + 8));
  if (a == b) return arg0;
}
*(uint8_t**)(self + 0xac) = p;
void* sp8 = *(void**)(self + 0x60);
void* sl0 = f_48ee3c(sp8, 0);
uint32_t* t = f_310cec(sp8, 0);
void* sp30 = (void*)(uintptr_t)t[0];
(void)sp30;
void* v40 = f_499674(sl0, 0x92);
void* v24 = f_499674(sl0, 0x94);
void* v5 = f_499674(sl0, 0x96);
void* v6 = f_499674(sl0, 0x98);
void* v8 = f_499674(sl0, 0x9a);
void* vsb = f_499674(sl0, 0x9c);
void* vfp = f_499674(sl0, 0x9e);
void* vc = f_499674(sl0, 0xa0);
void* v1c = f_499674(sl0, 0xa2);
void* v38 = f_499674(sl0, 0xa4);
void* v34 = f_499674(sl0, 0xa6);
void* v28 = f_499674(sl0, 0xa8);
void* vsl = f_499674(sl0, 0xaa);
f_311070(sp8, v5, f_45a8b8(arg0, 0x28));
f_311070(sp8, v6, f_45a8b8(arg0, 0x29));
f_311070(sp8, v8, f_45a8b8(arg0, 0x2a));
f_311070(sp8, vsb, f_45a8b8(arg0, 0x2b));
f_311070(sp8, vfp, f_45a8b8(arg0, 0x2c));
if (*(uint8_t*)(p + 0x1d) != 0) {
  uint32_t id6 = 0x2d;
  uint32_t id5 = 0x31;
  uint32_t k = f_474b88((void*)(p + 8));
  uint32_t v = f_474974((void*)(p + 8));
  /* Jump table at 0x45ab44 (k < 0xb) is misdecoded in listing; only some cases are directly visible. */
  if (k == 0) { id6 = f_459dc4(arg1); id5 = f_459d78(arg1); }
  else if (k == 1) { id6 = 0x34; id5 = (v == 0) ? 0x3a : (v == 1) ? 0x3b : (v == 3) ? 0x3c : id5; }
  else if (k == 2) { id6 = 0x34; id5 = (v == 0) ? 0x3d : (v == 1) ? 0x3e : (v == 3) ? 0x3f : id5; }
  else if (k == 3) { id6 = 0x35; id5 = 0x40; }
  else if (k == 4) { id6 = 0x35; id5 = 0x41; }
  else if (k == 5) { id6 = 0x35; id5 = 0x42; }
  else if (k == 6) { id6 = 0x35; id5 = 0x43; }
  /* k==7..10 cases exist in table but targets are not recoverable from provided listing. */
  f_311070(sp8, v40, f_45a8b8(arg0, id6));
  f_311070(sp8, v24, f_45a8b8(arg0, id5));
} else {
  f_311070(sp8, v40, f_45a8b8(arg0, f_459dc4(arg1)));
  void* tmp = f_30f8fc(sp8, 0);
  f_474788((void*)(p + 8), 0, tmp);
  f_311070(sp8, v24, (uint32_t)(uintptr_t)tmp);
}
uint32_t n2 = f_4749a4((void*)(p + 8), 2);
uint32_t n3 = f_4749a4((void*)(p + 8), 3);
if (n2 != n3) {
  f_310988(sp8, 0, n2, 1, 0, 1);
  f_310988(sp8, 1, n3, 1, 0, 1);
  f_311340(sp8, vc, 0x21);
} else {
  f_310988(sp8, 0, n2, 1, 0, 1);
  f_311340(sp8, vc, 0x1f);
}
uint32_t n5 = f_4749a4((void*)(p + 8), 5);
uint32_t vb = f_474bb8((void*)(p + 8));
uint32_t id1 = 0x1e;
/* Jump table at 0x45ad58 (vb < 6) is misdecoded; visible targets include 0x20,0x38,0x23,0x22,0x39. */
if (vb == 0) id1 = 0x20; else if (vb == 1) id1 = 0x38; else if (vb == 2) id1 = 0x23; else if (vb == 3) id1 = 0x22; else if (vb == 4) id1 = 0x39;
f_310988(sp8, 0, n5, 3, 0, 1);
f_311340(sp8, v1c, id1);
f_311340(sp8, v38, (f_15ada4((void*)(p + 8)) != 0) ? 0x24u : 0x25u);
f_311340(sp8, v34, (f_474564((void*)(p + 8), 1) != 0) ? 0x25u : 0x24u);
f_311340(sp8, v28, (f_474564((void*)(p + 8), 2) != 0) ? 0x27u : 0x26u);
if (*(uint8_t*)(p + 0x1d) != 0) {
  uint32_t z = f_474b88((void*)(p + 8));
  if (z == 0) f_311070(sp8, vsl, f_45a8b8(arg0, f_459e04(arg1)));
  else f_311070(sp8, vsl, f_45a8b8(arg0, f_459da4(arg1)));
}
return arg0;
}
