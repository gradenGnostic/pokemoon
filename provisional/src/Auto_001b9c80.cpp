// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* f_00190d9c(uint32_t arg0);
extern void f_0017c4a4(void* arg0, void* arg1, void* arg2, uint32_t arg3);
extern uint32_t lit_001B9CF4;
extern uint32_t lit_001B9CF8;
extern uint32_t lit_001B9CFC;
extern "C" void Auto_001b9c80(void* arg0, void* arg1, uint32_t arg2, void* arg3) __asm__("Auto_001b9c80");
extern "C" void Auto_001b9c80(void* arg0, void* arg1, uint32_t arg2, void* arg3) {
uint8_t* p = (uint8_t*)arg0;
uint32_t* ref = (uint32_t*)(p + 4);
*ref = *ref + 1;
uint8_t* obj = (uint8_t*)f_00190d9c(0x14);
if (obj != 0) {
  uint32_t* src = (uint32_t*)lit_001B9CF4;
  uint8_t* r7 = obj + 8;
  *(uint32_t*)(r7 + 0) = src[0];
  *(uint32_t*)(r7 + 4) = src[1];
  *(uint32_t*)(r7 + 8) = arg2;
  *(uint32_t*)(obj + 0) = lit_001B9CF8;
  *(uint32_t*)(obj + 4) = (uint32_t)(uintptr_t)arg0;
}
void* tmp = obj;
f_0017c4a4(arg1, (void*)lit_001B9CFC, &tmp, 1);
}
