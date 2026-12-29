// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint8_t* g_20473c_base;
extern void* g_20473c_val;
void sub_2389c4(void*);
void* sub_232050(void);
void sub_242d9c(void*, uint16_t, uint32_t);
uint32_t sub_24310c(void*, int32_t*);
void sub_242d80(void*, uint32_t);
void sub_1e8150(int32_t*, uint32_t);
uint32_t sub_4843bc(void*, uint32_t);
void* sub_1a0ecc(void*, int32_t*, void*);
void sub_238b34(void*);
extern "C" void* Auto_0020473c(void* arg0, int32_t* arg1, uint32_t arg2) __asm__("Auto_0020473c");
extern "C" void* Auto_0020473c(void* arg0, int32_t* arg1, uint32_t arg2) {
void* r5 = arg0;
int32_t* r6 = arg1;
uint32_t r8 = arg2;
uint8_t stk[0x40];
sub_2389c4(stk);
void* t = sub_232050();
void* r4 = t ? (void*)((uint8_t*)*(void**)((uint8_t*)t + 0xc) + 0x50) : (void*)0x50;
((void (**) (void*))*(void**)r4)[2](r4);
uint16_t h = *(uint16_t*)((uint8_t*)r5 + 0x20);
sub_242d9c(stk, h, 1);
uint32_t ok = sub_24310c(stk, r6);
if (!ok) {
  ((void (**) (void*))*(void**)r4)[3](r4);
  sub_238b34(stk);
  return (void*)0;
}
sub_242d80(stk, 0x2f);
if (r6) sub_1e8150(r6, r8);
*(void**)(g_20473c_base + 0xb8) = g_20473c_val;
if (*(uint8_t*)((uint8_t*)r5 + 0x34)) {
  uint32_t chk = sub_4843bc(r5, 0x10);
  if (chk) {
    ((void (**) (void*))*(void**)r4)[3](r4);
    void* res = sub_1a0ecc(r5, r6, stk);
    sub_238b34(stk);
    return res;
  }
}
void* res = sub_1a0ecc(r5, r6, stk);
((void (**) (void*))*(void**)r4)[3](r4);
sub_238b34(stk);
return res;
}
