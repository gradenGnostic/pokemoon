// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint8_t DAT_0016a97c[];
extern uint32_t DAT_0016a980;
extern uint32_t DAT_0016a984;
extern uint32_t DAT_0016a988;
int32_t FUN_0016abe4(void *a0, void *a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5);
void *FUN_0053e484(uint32_t size);
void FUN_0016ac74(void *p);
extern "C" uint32_t Auto_0016a8d8(uint32_t* arg0, uint32_t arg1) __asm__("Auto_0016a8d8");
extern "C" uint32_t Auto_0016a8d8(uint32_t* arg0, uint32_t arg1) {
uint32_t ctx = *(uint32_t *)(DAT_0016a97c + 0x10);
uint32_t out_lo = 0;
uint32_t out_hi = 0;
int32_t res = FUN_0016abe4((void *)&ctx, (void *)&out_lo, 7, 2, arg1, 0xc);
if (res < 0) {
    return (uint32_t)res;
}
{
    uint32_t *obj = (uint32_t *)FUN_0053e484(DAT_0016a980);
    uint32_t err;
    if (obj != 0) {
        obj[0] = DAT_0016a984;
        obj[1] = *(uint32_t *)(DAT_0016a97c + 0x10);
        obj[2] = out_lo;
        obj[3] = out_hi;
        err = 0;
    } else {
        err = DAT_0016a988;
    }
    *arg0 = (uint32_t)(uintptr_t)obj;
    if ((int32_t)err >= 0) {
        return 0;
    }
    {
        uint32_t tmp[3];
        tmp[0] = *(uint32_t *)(DAT_0016a97c + 0x10);
        tmp[1] = out_lo;
        tmp[2] = out_hi;
        FUN_0016ac74((void *)tmp);
    }
    return err;
}
}
