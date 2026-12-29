// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t DAT_0016a1e4;
extern uint32_t DAT_0016a1e8;
extern uint32_t DAT_0016a1ec;
extern uint32_t DAT_0016a1f0;
uint32_t FUN_00475488(void *p);
int32_t FUN_0016b3b4(uint32_t *a0, uint32_t *a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8, uint32_t a9);
void *FUN_0053e484(uint32_t size);
void SVC_23(uint32_t v);
extern "C" uint32_t Auto_0016a134(uint8_t* arg0, uint32_t* arg1, uint32_t* arg2, uint32_t arg3) __asm__("Auto_0016a134");
extern "C" uint32_t Auto_0016a134(uint8_t* arg0, uint32_t* arg1, uint32_t* arg2, uint32_t arg3) {
if (arg2[2] > 0x200) {
    return DAT_0016a1e4;
}
{
    uint32_t local_1c = 0;
    uint32_t local_20 = FUN_00475488((void *)arg0);
    int32_t res = FUN_0016b3b4(&local_20, &local_1c, 0, arg2[2], *(uint32_t *)(arg0 + 8), *(uint32_t *)(arg0 + 12), arg2[0], arg2[1], arg2[2], arg3);
    if (res < 0) {
        return DAT_0016a1e4;
    }
    {
        uint32_t *obj = (uint32_t *)FUN_0053e484(DAT_0016a1e8);
        if (obj != 0) {
            obj[0] = DAT_0016a1ec;
            obj[1] = local_1c;
        }
        *arg1 = (uint32_t)(uintptr_t)obj;
        if (obj != 0) {
            return 0;
        }
    }
    SVC_23(local_1c);
    return DAT_0016a1f0;
}
}
