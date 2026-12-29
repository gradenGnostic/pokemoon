// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
int32_t FUN_0x340f28(int32_t);
void FUN_0x16b7c8(void);
int32_t FUN_0x169074(void*, void*, int32_t, int32_t);
void FUN_0x33e190(void*);
int32_t FUN_0x3410ec(void);
void FUN_0x3411c8(int32_t);
void FUN_0x341050(void);
extern "C" int32_t Auto_00341154(int32_t arg0, uint16_t* arg1, int32_t arg2, uint32_t* arg3) __asm__("Auto_00341154");
extern "C" int32_t Auto_00341154(int32_t arg0, uint16_t* arg1, int32_t arg2, uint32_t* arg3) {
int32_t v = FUN_0x340f28(arg0);
if (v != 0) return v;
FUN_0x16b7c8();
int32_t tmp = FUN_0x169074(arg1, arg1, arg2, 0);
FUN_0x33e190(&tmp);
int32_t u = FUN_0x3410ec();
if (u != 0) {
  FUN_0x3411c8(arg0);
  return u;
}
FUN_0x341050();
return arg0;
}
