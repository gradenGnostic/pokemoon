// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_00239388(uint32_t arg0) __asm__("Auto_00239388");
extern "C" void Auto_00239388(uint32_t arg0) {
uint8_t* r4 = (uint8_t*)(uintptr_t)arg0;
uint8_t* r0p = ((uint8_t* (*)(uint8_t*))(uintptr_t)0x00232050u)(r4);
uintptr_t objv;
if (r0p != 0) {
  objv = (uintptr_t)*(uint32_t*)(r0p + 0xC);
} else {
  objv = 0;
}
uint8_t* r5 = (uint8_t*)(objv + 0x50u);
((void (*)(uint8_t*))(uintptr_t)(*(uint32_t*)((uintptr_t)(*(uint32_t*)(uintptr_t)r5) + 8u)))(r5);
if (*(uint32_t*)(r4 + 0x358) != 0) {
  *(uint32_t*)(r4 + 0x358) = 0;
  ((void (*)(uint8_t*))(uintptr_t)0x00239124u)(r4);
  uint8_t* t = ((uint8_t* (*)(void))(uintptr_t)0x00238D5Cu)();
  uintptr_t vv;
  if (t != 0) {
    vv = (uintptr_t)*(uint32_t*)(t + 0x90);
  } else {
    vv = 0;
  }
  uint8_t* v = (uint8_t*)vv;
  uint8_t* r = ((uint8_t* (*)(uint8_t*))(uintptr_t)(*(uint32_t*)((uintptr_t)(*(uint32_t*)(uintptr_t)v) + 0x2Cu)))(v);
  uint8_t* inner = *(uint8_t**)(r + 4);
  *(uint32_t*)(inner + 0x44) = 0xFFFFFFFFu;
}
((void (*)(uint8_t*))(uintptr_t)(*(uint32_t*)((uintptr_t)(*(uint32_t*)(uintptr_t)r5) + 0xCu)))(r5);
return;
}
