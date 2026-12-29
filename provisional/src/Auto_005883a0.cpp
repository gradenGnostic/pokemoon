// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t FUN_00588168(uint32_t* arg0, uint32_t* arg1, uint32_t* arg2, uint32_t arg3, uint32_t arg4, uint32_t arg5);
uint32_t FUN_00174008(uint32_t* arg0, uint32_t* arg1, const uint16_t* arg2);
uint32_t FUN_005887ec(uint32_t* arg0, uint32_t* arg1, uint32_t* arg2, uint32_t* arg3);
extern "C" int32_t Auto_005883a0(uint32_t* arg0, uint32_t* arg1, uint32_t* arg2, uint32_t* arg3, uint32_t arg4, uint32_t arg5, uint32_t arg6, uint16_t* arg7) __asm__("Auto_005883a0");
extern "C" int32_t Auto_005883a0(uint32_t* arg0, uint32_t* arg1, uint32_t* arg2, uint32_t* arg3, uint32_t arg4, uint32_t arg5, uint32_t arg6, uint16_t* arg7) {
uint32_t local8;
uint32_t localc;
uint32_t res;
res = FUN_00588168(arg0, &local8, &localc, 0, 0, arg4);
if (((int32_t)res) < 0) return (int32_t)res;
arg2[0] = local8;
res = FUN_00174008(arg2 + 1, &arg5, arg7);
if (((int32_t)res) < 0) return (int32_t)res;
res = FUN_005887ec(arg0, arg1, arg3, arg2);
if (((int32_t)res) < 0) return (int32_t)res;
return 0;
}
