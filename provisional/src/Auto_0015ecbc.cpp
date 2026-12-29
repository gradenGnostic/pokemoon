// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void FUN_00306a2c(void *arg0, void *arg1, uint32_t arg2, uint32_t arg3);
extern void *FUN_00496d88(void *arg0, void *arg1);
extern void FUN_00497af0(void *arg0, void *arg1, uint32_t *arg2, uint32_t arg3, uint32_t arg4);
extern void FUN_00306b74(void *arg0);
extern "C" uint32_t Auto_0015ecbc(void* arg0, void* arg1, void* arg2, uint32_t arg3) __asm__("Auto_0015ecbc");
extern "C" uint32_t Auto_0015ecbc(void* arg0, void* arg1, void* arg2, uint32_t arg3) {
uint32_t local_4;
uint32_t local_8[3];
FUN_00306a2c(arg2, arg0, 0, 0xff);
local_4 = 0;
void *tmp = FUN_00496d88(arg1, arg2);
FUN_00497af0((void *)local_8, tmp, &local_4, arg3, 0);
FUN_00306b74(arg2);
return local_4;
}
