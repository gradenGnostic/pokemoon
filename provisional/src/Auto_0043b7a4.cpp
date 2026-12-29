// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void f_0x35be88(uint32_t, uint32_t, uint32_t, uint32_t);
void* f_0x107374(uint32_t);
void* f_0x4b4968(uint32_t, void*);
void f_0x2fec20(void*, void*, uint32_t);
int32_t f_0x277de0(void*, void*, uint32_t, void*);
void f_0x357cd8(void*);
extern "C" void Auto_0043b7a4(void* arg0, int32_t arg1, uint32_t* arg2, uint32_t arg3) __asm__("Auto_0043b7a4");
extern "C" void Auto_0043b7a4(void* arg0, int32_t arg1, uint32_t* arg2, uint32_t arg3) {
void* o = arg0;
int32_t a1 = arg1;
uint32_t* src = arg2;
uint32_t sz = arg3;
if (sz > 0x188) {
  f_0x35be88(0, 0, 0, 0);
  return;
}
*(uint16_t*)((uint8_t*)o + 8) = (uint16_t)a1;
*(uint32_t*)((uint8_t*)o + 4) = sz;
void* x = f_0x107374(0x27);
void* r6 = f_0x4b4968(sz + 1, x);
f_0x2fec20(r6, src, sz);
*(uint8_t*)((uint8_t*)r6 + sz) = 0;
f_0x277de0(r6, (uint8_t*)o + 0xc, 0x620, (uint8_t*)o + 4);
f_0x357cd8(r6);
}
