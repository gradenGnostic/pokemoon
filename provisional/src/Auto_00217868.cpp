// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void sub_2389c4(void*);
extern void* sub_245a60(void);
extern void sub_242d9c(void*, uint16_t, uint32_t);
extern uint32_t sub_24310c(void*, void*);
extern void sub_242d80(void*, uint32_t);
extern void sub_2343fc(void*, void*, uint32_t);
extern void sub_1e8150(void*, void*);
extern uint32_t sub_4843bc(void*, uint32_t);
extern uint32_t sub_1a0ecc(void*, void*, void*);
extern void sub_238b34(void*);
extern uint32_t DAT_002179BC;
extern uint32_t DAT_002179C0;
extern "C" uint32_t Auto_00217868(uint8_t* arg0, uint8_t* arg1, uint8_t* arg2, uint8_t* arg3) __asm__("Auto_00217868");
extern "C" uint32_t Auto_00217868(uint8_t* arg0, uint8_t* arg1, uint8_t* arg2, uint8_t* arg3) {
uint8_t stack[0x44];
sub_2389c4(stack);
uint8_t* r4 = (uint8_t*)sub_245a60() + 0x50;
void* vtbl = *(void**)r4;
((void (*)(void*))*(void**)((uint8_t*)vtbl + 8))(r4);
uint16_t h = *(uint16_t*)(arg0 + 0x20);
sub_242d9c(stack, h, 1);
if (sub_24310c(stack, arg1) == 0) {
  vtbl = *(void**)r4;
  ((void (*)(void*))*(void**)((uint8_t*)vtbl + 12))(r4);
  sub_238b34(stack);
  return 0;
}
sub_242d80(stack, 2);
sub_2343fc(stack, arg3, 4);
if (arg1 != 0) {
  sub_1e8150(arg1, arg2);
}
*(uint32_t*)(DAT_002179C0 + 4) = DAT_002179BC;
if (*(uint8_t*)(arg0 + 0x34) != 0) {
  if (sub_4843bc(arg0, 0x10) != 0) {
    vtbl = *(void**)r4;
    ((void (*)(void*))*(void**)((uint8_t*)vtbl + 12))(r4);
    uint32_t res = sub_1a0ecc(arg0, arg1, stack);
    sub_238b34(stack);
    return res;
  }
}
{
  uint32_t res = sub_1a0ecc(arg0, arg1, stack);
  vtbl = *(void**)r4;
  ((void (*)(void*))*(void**)((uint8_t*)vtbl + 12))(r4);
  sub_238b34(stack);
  return res;
}
}
