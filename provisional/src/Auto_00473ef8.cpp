// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_004aaedc(void *arg0);
int32_t FUN_0043a6cc(void *arg0);
void *FUN_00473db8(int32_t arg0, int32_t arg1, int32_t arg2);
void FUN_004690d8(void *arg0, int32_t arg1);
extern "C" void* Auto_00473ef8(int32_t arg0, int32_t arg1, uint32_t arg2, uint32_t arg3) __asm__("Auto_00473ef8");
extern "C" void* Auto_00473ef8(int32_t arg0, int32_t arg1, uint32_t arg2, uint32_t arg3) {
uint32_t buf[9];
(void)arg2;
(void)arg3;
FUN_004aaedc((void *)&buf[4]);
buf[0] = buf[4];
buf[1] = buf[5];
buf[2] = buf[6];
buf[3] = buf[7];
{
    int32_t r = FUN_0043a6cc((void *)&buf[0]);
    int32_t flag = (r != 0) ? 0 : 1;
    void *res = FUN_00473db8(arg0, flag, arg1);
    if (res != 0) {
        FUN_004690d8(res, 1);
    }
    return res;
}
}
