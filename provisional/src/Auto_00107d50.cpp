// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void FUN_00107d1c(void);
extern uint32_t FUN_00108700(uint32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3, void *arg4);
extern void FUN_00107a18(uint32_t arg0, uint32_t arg1, uint32_t arg2);
extern void FUN_00107e14(void);
extern "C" int32_t Auto_00107d50(uint8_t arg0, uint32_t arg1, uint8_t arg2, uint32_t arg3) __asm__("Auto_00107d50");
extern "C" int32_t Auto_00107d50(uint8_t arg0, uint32_t arg1, uint8_t arg2, uint32_t arg3) {
int8_t local;
uint32_t res;
FUN_00107d1c();
res = FUN_00108700((uint32_t)arg0, arg1, (uint32_t)arg2, arg3, (void *)&local);
if ((res >> 31) != 0) {
    FUN_00107a18(res, 0x00107D90u, res >> 31);
}
FUN_00107e14();
return (int32_t)local;
}
