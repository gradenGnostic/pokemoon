// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uintptr_t LIT_00187260;
void sub_0027E624(void* arg0);
void sub_0027E9A0(void* arg0, void* arg1, uint32_t arg2);
void sub_0027EA6C(void* arg0, void* arg1);
void sub_002FE954(void* arg0, uint32_t arg1);
void sub_00108A70(void* arg0, uint32_t arg1);
void sub_002FEC20(void* arg0, void* arg1, uint32_t arg2);
extern "C" void Auto_00187170(uint8_t* arg0) __asm__("Auto_00187170");
extern "C" void Auto_00187170(uint8_t* arg0) {
uint8_t ctx[0x70];
uint32_t start = *(uint32_t*)(arg0 + 0x18);
uint32_t end = *(uint32_t*)(arg0 + 0x1C);
uint8_t* src = (start != end) ? (uint8_t*)(uintptr_t)start : (uint8_t*)0;
uint32_t len = end - start;
if ((int32_t)len > 0x40) {
  *(uint32_t*)(ctx + 0) = *(uint32_t*)((uint8_t*)LIT_00187260);
  *(uint8_t*)(ctx + 0x68) = 0;
  sub_0027E624((void*)ctx);
  if (*(uint8_t*)(ctx + 0x68) == 0) {
    sub_0027E9A0((void*)ctx, (void*)src, len);
  }
  if (*(uint8_t*)(ctx + 0x68) == 0) {
    sub_0027EA6C((void*)ctx, (void*)(ctx + 0x58));
    *(uint8_t*)(ctx + 0x68) = 1;
  }
  len = 0x10U;
  src = ctx + 0x58;
}
sub_002FE954((void*)(arg0 + 0x2C), 0x41U);
sub_00108A70((void*)(arg0 + 0x6D), 0x41U);
sub_002FEC20((void*)(arg0 + 0x2C), (void*)src, len);
sub_002FEC20((void*)(arg0 + 0x6D), (void*)src, len);
for (uint32_t i = 0; i < 0x40U; i++) {
  *(uint8_t*)(arg0 + 0x2C + i) = (uint8_t)(*(uint8_t*)(arg0 + 0x2C + i) ^ 0x36U);
  *(uint8_t*)(arg0 + 0x6D + i) = (uint8_t)(*(uint8_t*)(arg0 + 0x6D + i) ^ 0x5CU);
}
return;
}
