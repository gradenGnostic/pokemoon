// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void f_002389c4(void*);
extern void* f_00245a60(void);
extern uint32_t f_00242d9c(void*, uint32_t, uint32_t);
extern uint32_t f_0024310c(void*, void*);
extern uint32_t f_00242d80(void*, uint32_t);
extern uint32_t f_002343fc(void*, void*, uint32_t);
extern uint32_t f_004843bc(void*, uint32_t);
extern uint32_t f_001a0ecc(void*, void*, void*);
extern void f_00238b34(void*);
extern uint8_t* DAT_001ec97c;
extern uint32_t DAT_001ec978;
extern "C" uint32_t Auto_001ec82c(void* arg0, void* arg1, void* arg2, void* arg3) __asm__("Auto_001ec82c");
extern "C" uint32_t Auto_001ec82c(void* arg0, void* arg1, void* arg2, void* arg3) {
uint8_t spbuf[0x44];
void* sp0 = spbuf;
f_002389c4(sp0);
uint8_t* r4 = (uint8_t*)f_00245a60() + 0x50;
((void (*)(void*))(*(void***)r4)[2])(r4);
uint16_t h = *(uint16_t*)((uint8_t*)arg0 + 0x20);
f_00242d9c(sp0, (uint32_t)h, 1);
if (f_0024310c(sp0, arg1) == 0) {
  ((void (*)(void*))(*(void***)r4)[3])(r4);
  f_00238b34(sp0);
  return 0;
}
f_00242d80(sp0, 5);
f_002343fc(sp0, arg2, 4);
f_002343fc(sp0, arg3, 8);
*(uint32_t*)(DAT_001ec97c + 0x10) = DAT_001ec978;
if (*(uint8_t*)((uint8_t*)arg0 + 0x34) != 0 && f_004843bc(arg0, 0x10) != 0) {
  ((void (*)(void*))(*(void***)r4)[3])(r4);
  uint32_t r = f_001a0ecc(arg0, arg1, sp0);
  f_00238b34(sp0);
  return r;
}
{
  uint32_t r = f_001a0ecc(arg0, arg1, sp0);
  ((void (*)(void*))(*(void***)r4)[3])(r4);
  f_00238b34(sp0);
  return r;
}
}
