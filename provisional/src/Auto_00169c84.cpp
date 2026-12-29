// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t DAT_00169CDC;
uint32_t FUN_00475488(void* arg0);
uint32_t FUN_0016af58(uint32_t* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4, uint32_t arg5);
extern "C" uint32_t Auto_00169c84(uint8_t* arg0, uint32_t* arg1) __asm__("Auto_00169c84");
extern "C" uint32_t Auto_00169c84(uint8_t* arg0, uint32_t* arg1) {
uint32_t r4 = arg1[2];
if (r4 > 0x200) {
  return DAT_00169CDC;
}
uint32_t r5 = arg1[0];
uint32_t r6 = arg1[1];
uint32_t lo = *(uint32_t*)(arg0 + 8);
uint32_t hi = *(uint32_t*)(arg0 + 12);
uint32_t res = FUN_00475488((void*)arg0);
uint32_t tmp[2];
tmp[0] = r4;
tmp[1] = res;
return FUN_0016af58(&tmp[1], 0, lo, hi, r5, r6);
}
