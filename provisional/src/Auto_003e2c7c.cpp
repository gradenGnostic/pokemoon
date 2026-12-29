// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void f_01076a8(void*);
void f_0107730(void*);
uint32_t f_003e03b0(uint32_t);
void* f_004b4968(void*, void*);
void f_002fec20(void*, void*, uint32_t);
uint32_t f_0016449c(void*, void*, void*, uint32_t, uint32_t, uint32_t, uint32_t);
void f_00357cd8(void*);
void f_002fe954(void*, uint32_t);
uint32_t f_00165f24(void*, void*);
extern "C" uint32_t Auto_003e2c7c(void* arg0, void* arg1) __asm__("Auto_003e2c7c");
extern "C" uint32_t Auto_003e2c7c(void* arg0, void* arg1) {
uint8_t* self = (uint8_t*)arg0;
if (self[0x0c]) return 1u;
if (!arg1) return 0u;
void* lock = self + 0x10;
f_01076a8(lock);
uint8_t* buf = self + 0x50160;
uint32_t best = 0u;
for (uint32_t i = 0u; i < 16u; ++i) {
  uint8_t* e = self + i * 20500u;
  int8_t a = *(int8_t*)(e + 0x23);
  int failed = 0;
  if (a > 0) {
    int8_t b = *(int8_t*)(e + 0x22);
    if (b <= a) {
      uint32_t (*fn100)(void*, uint32_t) = (uint32_t (*)(void*, uint32_t))(((void**)arg1)[1]);
      (void)fn100(arg1, 100u);
      uint32_t* p34 = (uint32_t*)(e + 0x34);
      uint32_t v0 = p34[0];
      uint32_t v1 = p34[1];
      uint8_t c0 = (uint8_t)(v0 < 0x5000u);
      uint8_t c1 = (uint8_t)(v1 < 0x5000u);
      uint8_t c2 = (uint8_t)(v1 <= v0);
      if (!(c2 && c0 && c1)) failed = 1;
      else if (self[0x0d]) {
        uint32_t x = f_003e03b0((uint32_t)self[0x0d]);
        uint32_t z = p34[1];
        if (z == 0u) z = p34[0];
        uint32_t dataptr = z + 8u;
        void* alloc = f_004b4968((void*)(self + 4), (void*)(uintptr_t)dataptr);
        f_002fec20(alloc, (void*)(p34 + 2), dataptr);
        uint32_t res = f_0016449c((void*)(p34 + 2), (void*)&z, alloc, dataptr, 8u, x, 0x7eu);
        if (alloc) f_00357cd8(alloc);
        if (res == 0u) failed = 1;
      }
      if (!failed) {
        f_002fe954(buf, 0x5000u);
        uint32_t cnt = *(uint32_t*)(e + 0x38);
        uint32_t sz = *(uint32_t*)(e + 0x34);
        void* ptr3c = (void*)(e + 0x3c);
        if (cnt != 0u) {
          uint32_t q = f_00165f24(ptr3c, buf);
          if (q != 0u) failed = 1;
        } else {
          f_002fec20(buf, ptr3c, sz);
        }
        if (!failed) {
          uint32_t (*fn0)(void*, void*, uint32_t) = (uint32_t (*)(void*, void*, uint32_t))(((void**)arg1)[0]);
          uint32_t w = fn0(arg1, buf, sz);
          if (w == 1u) failed = 1;
          else {
            self[0x0c] = 1u;
            f_0107730(lock);
            return 1u;
          }
        }
      }
    }
  }
  if (failed) {
    *(uint16_t*)(e + 0x20) = 0u;
    *(uint32_t*)(e + 0x24) = 0u;
    *(uint32_t*)(e + 0x28) = 0u;
    *(uint32_t*)(e + 0x2c) = 0u;
    *(uint32_t*)(e + 0x30) = 0u;
    e[0x23] = 0;
    e[0x22] = 0;
    *(uint32_t*)(self + 0x08) = 0u;
  }
  {
    int8_t aa = *(int8_t*)(e + 0x23);
    if (aa > 0) {
      int8_t bb = *(int8_t*)(e + 0x22);
      if (bb > 0) {
        float val = ((float)aa / (float)bb) * 100.0f;
        uint32_t u = (uint32_t)val;
        if (best < u) best = u;
      }
    }
  }
}
f_0107730(lock);
if (best > *(uint32_t*)(self + 0x08)) {
  *(uint32_t*)(self + 0x08) = best;
  uint32_t (*fn)(void*, uint32_t) = (uint32_t (*)(void*, uint32_t))(((void**)arg1)[1]);
  fn(arg1, best);
}
return 0u;
}
