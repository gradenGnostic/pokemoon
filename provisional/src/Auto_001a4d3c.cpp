// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" uint8_t* Auto_001a4d3c(uint8_t* arg0) __asm__("Auto_001a4d3c");
extern "C" uint8_t* Auto_001a4d3c(uint8_t* arg0) {
*(uint32_t*)arg0 = *(uint32_t*)(uintptr_t)0x001A4E30u;
uint32_t v0 = *(uint32_t*)(arg0 + 0x78);
if (v0 != 0) {
  ((void (*)(uint32_t, uint32_t))(uintptr_t)0x001C6EB0u)(v0, 0xFFFFFFFFu);
  uint32_t v1 = *(uint32_t*)(arg0 + 0x78);
  if (v1 != 0) {
    ((void (*)(uint32_t))(uintptr_t)(*(uint32_t*)((uintptr_t)(*(uint32_t*)(uintptr_t)v1) + 4u)))(v1);
  }
}
uint8_t* vflag = (uint8_t*)(uintptr_t)0x001A4E38u;
uint8_t* vbase = (uint8_t*)(uintptr_t)0x001A4E34u;
if (vflag[6] != 0) {
  uint32_t vctx = ((uint32_t (*)(uint32_t))(uintptr_t)0x00542D1Cu)(*(uint32_t*)(vflag + 0x60));
  uint32_t vptr = *(uint32_t*)(uintptr_t)vctx;
  if (vptr != 0) {
    uint8_t* varr = (uint8_t*)(uintptr_t)(*(uint32_t*)(vbase + 8));
    varr[vptr] = 0;
  } else {
    *(uint8_t*)(vbase + 0xC) = 0;
  }
} else {
  *(uint8_t*)(vbase + 0xC) = 0;
}
uint8_t* vobj = ((uint8_t* (*)(void))(uintptr_t)0x00238D5Cu)();
uint32_t vref = *(uint32_t*)(vobj + 4);
vref = vref - 1;
*(uint32_t*)(vobj + 4) = vref;
if (vref == 0) {
  if (*(uint8_t*)(vobj + 8) == 0) {
    *(uint8_t*)(vobj + 8) = 1;
    ((void (*)(uint8_t*))(uintptr_t)(*(uint32_t*)((uintptr_t)(*(uint32_t*)vobj) + 4u)))(vobj);
  }
}
*(uint32_t*)(arg0 + 0x7C) = *(uint32_t*)(uintptr_t)0x001A4E3Cu;
*(uint32_t*)(arg0 + 0x00) = *(uint32_t*)(uintptr_t)0x001A4E44u;
*(uint32_t*)(arg0 + 4) = 0;
*(uint32_t*)(arg0 + 0x80) = *(uint32_t*)(uintptr_t)0x001A4E40u;
return arg0;
}
