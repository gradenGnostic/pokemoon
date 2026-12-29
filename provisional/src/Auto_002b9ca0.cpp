// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern int32_t FUN_00302988(void*);
extern void* FUN_002b9f48(void*);
extern int32_t FUN_0025b84c(const void*, uint32_t, void*, const void*, uint32_t, void*, int32_t);
extern void FUN_0025af78(int32_t);
extern uint32_t DAT_002b9dc4;
extern uint8_t DAT_002b9dc8;
extern uint32_t DAT_002b9dd4;
extern uint32_t DAT_002b9dd8;
extern "C" int32_t Auto_002b9ca0(void* arg0, int32_t arg1, uint32_t arg2, uint32_t arg3, int32_t arg4, uint32_t arg5, uint32_t arg6, int32_t arg7, int32_t arg8) __asm__("Auto_002b9ca0");
extern "C" int32_t Auto_002b9ca0(void* arg0, int32_t arg1, uint32_t arg2, uint32_t arg3, int32_t arg4, uint32_t arg5, uint32_t arg6, int32_t arg7, int32_t arg8) {
uint8_t* self = (uint8_t*)arg0;
if (*(uint8_t*)(self + 0x1f4) == 0) {
  *(uint8_t*)(self + 0x1f4) = 1;
  *(uint8_t*)(self + 0x1f6) = (uint8_t)arg8;
  *(uint8_t*)(self + 0x1f7) = 0;
}
*(int32_t*)(self + 0x1f0) = arg7;
uint32_t block[6];
block[0] = (uint32_t)arg1;
block[1] = (uint32_t)arg2;
block[2] = (uint32_t)arg3;
block[3] = (uint32_t)arg4;
block[4] = (uint32_t)arg5;
block[5] = (uint32_t)arg6;
if ((DAT_002b9dc4 & 1u) == 0) {
  if (FUN_00302988(&DAT_002b9dc4) != 0) {
    FUN_002b9f48(&DAT_002b9dc8);
  }
}
if ((DAT_002b9dc4 & 1u) == 0) {
  if (FUN_00302988(&DAT_002b9dc4) != 0) {
    FUN_002b9f48(&DAT_002b9dc8);
  }
}
const void* p = 0;
if (arg7 == 1 && arg4 != 0) {
  p = (const void*)((uint8_t*)block + 0x0c);
}
int32_t r = FUN_0025b84c((const void*)block, DAT_002b9dd8, &DAT_002b9dc8, p, DAT_002b9dd4, &DAT_002b9dc8, arg7);
FUN_0025af78(arg8);
return ((r >> 31) + 1);
}
