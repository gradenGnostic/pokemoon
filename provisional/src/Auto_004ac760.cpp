// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void FUN_002d8ad0(void* arg0);
extern uint32_t FUN_002e6b18(uint32_t arg0);
extern uint32_t FUN_00498fd8(void* arg0, uint32_t arg1, uint32_t arg2);
extern uint32_t FUN_002d8c2c(void* arg0, uint32_t arg1);
extern void FUN_002ec3ac(uint32_t arg0, uint32_t arg1);
extern "C" uint32_t Auto_004ac760(void* arg0, void* arg1) __asm__("Auto_004ac760");
extern "C" uint32_t Auto_004ac760(void* arg0, void* arg1) {
uint8_t* base = (uint8_t*)arg0 - 0x80;
if (*(uint32_t*)((uint8_t*)arg0 + 8) == 0u) return 0u;
uint32_t v = *(uint32_t*)(base + 0xC8);
if (v != 0u) FUN_002d8ad0((void*)(uintptr_t)v);
uint32_t r6 = FUN_002e6b18(*(uint32_t*)(base + 0xA4));
if (FUN_00498fd8(arg1, 0x10u, 0u) != 0u) {
  uint32_t v2 = *(uint32_t*)(base + 0xC8);
  if (v2 != 0u) {
    uint32_t r = FUN_002d8c2c((void*)(uintptr_t)v2, 3u);
    if (r <= 5u) FUN_002ec3ac(r6, r);
  }
} else if (FUN_00498fd8(arg1, 0x20u, 0u) != 0u) {
  FUN_002ec3ac(r6, 7u);
}
return 1u;
}
