// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t g_0033D740;
extern uint32_t g_0033D744;
void fn_0033D584(void* arg0);
void fn_00100D28(void* arg0, const void* arg1, uint32_t arg2);
uint32_t fn_00100EA4(const void* arg0);
uint32_t fn_0033CA04(void* arg0, void* arg1, uint32_t arg2, uint32_t arg3);
extern "C" uint32_t Auto_0033d6a0(uint8_t* arg0, uint32_t* arg1, uint32_t arg2, uint16_t* arg3, uint32_t arg4, uint32_t arg5) __asm__("Auto_0033d6a0");
extern "C" uint32_t Auto_0033d6a0(uint8_t* arg0, uint32_t* arg1, uint32_t arg2, uint16_t* arg3, uint32_t arg4, uint32_t arg5) {
if (*(uint32_t*)(arg0 + 0x10) != 0) return 0u;
fn_0033D584((void*)arg0);
uint8_t* p = arg0 + 0x1c;
if (arg3 == 0) {
  *(uint16_t*)p = 0;
} else {
  fn_00100D28((void*)p, (const void*)arg3, g_0033D740);
  uint32_t n = fn_00100EA4((const void*)arg3);
  if (n > 0x104u) *(uint16_t*)(p + g_0033D744) = 0;
}
*(uint32_t*)(arg0 + 0x43c) = 0u;
*(uint32_t*)(arg0 + 0x438) = arg5;
*(uint32_t*)(arg0 + 0x45c) = arg4;
fn_0033CA04((void*)arg0, (void*)arg1, arg2, 0x0cu);
return 1u;
}
