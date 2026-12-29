// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t DAT_00281840;
extern uint32_t DAT_00281844;
int32_t FUN_002829f8(uint32_t* arg0, uint32_t arg1, uint32_t arg2, uint32_t* arg3, uint32_t* arg4);
int32_t FUN_00283544(int32_t arg0, uint32_t arg1);
extern "C" int32_t Auto_002817cc(uint32_t* arg0, uint32_t* arg1) __asm__("Auto_002817cc");
extern "C" int32_t Auto_002817cc(uint32_t* arg0, uint32_t* arg1) {
uint32_t tmp[3];
uint32_t size;
int32_t r;

tmp[0] = 0u;
size = 0xCu;
r = FUN_002829f8(&tmp[0], DAT_00281840, DAT_00281844, &tmp[1], &size);
if (r < 0) {
  r = FUN_00283544(r, 1u);
} else {
  r = (int32_t)tmp[0];
}
if (r < 0) {
  return r;
}
if (arg0 != 0) {
  *arg0 = tmp[1];
}
if (arg1 != 0) {
  *arg1 = tmp[2];
}
return 0;
}
