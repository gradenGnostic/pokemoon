// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t fn_0042f8b0(void*, uint16_t*, void*);
void fn_0042efbc(uint32_t, uint32_t);
uint32_t fn_00433e40(void*);
void fn_004357f4(void*);
void fn_00434f24(void*, uint32_t, uint32_t);
void fn_00434c10(void*);
void fn_003295e0(void*, void*, uint32_t);
void fn_003084e8(void*, uint8_t, void*, void*);
void fn_00307ce0(void*, uint8_t, void*, void*);
void fn_003e8318(void*, void*);
void fn_003e872c(void*, void*, uint32_t);
void fn_0043567c(void*, float);
void fn_00434850(void*);
void fn_003081cc(void*, uint8_t, void*, void*);
void fn_00308be0(void*, uint8_t, void*);
extern "C" void Auto_0045c49c(void* arg0) __asm__("Auto_0045c49c");
extern "C" void Auto_0045c49c(void* arg0) {
uint8_t* self = (uint8_t*)arg0;
uint8_t state = *(uint8_t*)(self + 0x20);
if (state == 0) {
  if (*(uint16_t*)(self + 0x2C) != 0) {
    struct { uint32_t w0; uint32_t w1; uint32_t w2; uint8_t b0; uint8_t b1; uint8_t b2; uint8_t b3; } p;
    p.w0 = 0; p.w1 = 0; p.w2 = 0; p.b0 = 0; p.b1 = 0; p.b2 = 0; p.b3 = 0;
    p.w0 = *(uint32_t*)(self + 8);
    uint8_t* obj = *(uint8_t**)(self + 8);
    typedef uint32_t (*fn_t)(void*);
    fn_t* vt = *(fn_t**)obj;
    p.w1 = vt[0x34 / 4](obj);
    p.b0 = *(uint8_t*)(self + 0x38);
    *(uint32_t*)(self + 0x14) = fn_0042f8b0(*(void**)(self + 0x10), (uint16_t*)(self + 0x2C), &p);
    *(uint16_t*)(self + 0x2C) = 0;
    *(uint8_t*)(self + 0x20) = 1;
  }
} else if (state == 1) {
  if (fn_00433e40(*(void**)(self + 0x14)) != 0) {
    fn_004357f4(*(void**)(self + 0x14));
    fn_00434f24(*(void**)(self + 0x14), 0, 0);
    fn_00434c10(*(void**)(self + 0x14));
    float v[4];
    v[0] = 1.0f; v[1] = 1.0f; v[2] = 1.0f; v[3] = 1.0f;
    void* o = *(void**)(self + 0x14);
    if (o != 0) {
      uint8_t s2 = *(uint8_t*)(self + 0x20);
      if (s2 == 2) { fn_003295e0(o, v, 1); }
    }
    fn_003084e8(*(void**)(self + 0x0C), *(uint8_t*)(self + 0x39), *(void**)(self + 0x1C), *(void**)(self + 0x3C));
    fn_00307ce0(*(void**)(self + 0x0C), *(uint8_t*)(self + 0x39), *(void**)(self + 0x14), *(void**)(self + 0x3C));
    if (*(void**)(self + 0x18) != 0) {
      fn_003e8318(*(void**)(self + 0x18), *(void**)(self + 0x14));
      fn_003e872c(*(void**)(self + 0x18), *(void**)(self + 0x1C), 0);
    }
    *(uint8_t*)(self + 0x20) = 2;
    void* cb = *(void**)(self + 0x28);
    if (cb != 0) {
      typedef void (*cb_t)(void*, void*, uint32_t, void*);
      cb_t* cvt = *(cb_t**)cb;
      cvt[0](cb, *(void**)(self + 4), 0, *(void**)(self + 0x14));
    }
  }
} else if (state == 2) {
  uint8_t* o = *(uint8_t**)(self + 0x14);
  float s0 = *(float*)(o + 0x1B18);
  fn_0043567c(o, s0);
  if ((*(uint8_t*)(self + 0x21) != 0) || (*(uint16_t*)(self + 0x2C) != 0)) {
    fn_00434850(*(void**)(self + 0x14));
    fn_003081cc(*(void**)(self + 0x0C), *(uint8_t*)(self + 0x39), *(void**)(self + 0x14), *(void**)(self + 0x3C));
    fn_00308be0(*(void**)(self + 0x0C), *(uint8_t*)(self + 0x39), *(void**)(self + 0x3C));
    if (*(void**)(self + 0x18) != 0) {
      fn_003e8318(*(void**)(self + 0x18), (void*)0);
    }
    *(uint8_t*)(self + 0x20) = 3;
  }
} else if (state == 3) {
  uint32_t c = *(uint32_t*)(self + 0x24);
  if (c != 0) {
    *(uint32_t*)(self + 0x24) = c - 1;
  } else {
    fn_0042efbc(*(uint32_t*)(self + 0x10), *(uint32_t*)(self + 0x14));
    *(uint32_t*)(self + 0x24) = 2;
    *(uint32_t*)(self + 0x14) = 0;
    *(uint8_t*)(self + 0x21) = 0;
    *(uint8_t*)(self + 0x20) = 0;
  }
}
}
