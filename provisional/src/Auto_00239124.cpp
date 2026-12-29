// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t DAT_002391d8;
extern uint32_t DAT_002391dc;
extern uint32_t DAT_002391e0;
extern "C" void Auto_00239124(uint32_t arg0) __asm__("Auto_00239124");
extern "C" void Auto_00239124(uint32_t arg0) {
uint8_t buf[24];
uint8_t* r4 = *(uint8_t**)((uint8_t*)(uintptr_t)arg0 + 0x350);
uint8_t* p;
if (*(uint32_t*)((uint8_t*)(uintptr_t)DAT_002391d8 + 0x90) != 0) {
  p = ((uint8_t* (*)(uint8_t*, uint8_t*))(uintptr_t)0x0023030Cu)(buf, (uint8_t*)(uintptr_t)DAT_002391dc);
} else {
  p = ((uint8_t* (*)(uint8_t*, uint8_t*, uint32_t))(uintptr_t)0x0023030Cu)(buf, (uint8_t*)(uintptr_t)DAT_002391e0, 0x10u);
}
uint32_t n = *(uint32_t*)(p + 0x10) - *(uint32_t*)(p + 0xC);
uint32_t lo = *(uint32_t*)(r4 + 0x24);
uint32_t hi = *(uint32_t*)(r4 + 0x28);
if (lo <= n && n <= hi) {
  ((void (*)(uint8_t*, uint8_t*))(uintptr_t)0x002305E0u)(r4 + 0xC, p);
  ((void (*)(uint8_t*))(uintptr_t)(*(uint32_t*)((uintptr_t)(*(uint32_t*)(uintptr_t)r4) + 0x20u)))(r4);
}
((void (*)(uint8_t*))(uintptr_t)0x00230558u)(buf);
return;
}
