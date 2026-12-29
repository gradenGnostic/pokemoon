// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
int32_t FUN_00147ef0(uint32_t *param_1, uint32_t param_2, uint32_t param_3, uint32_t *param_4, uint32_t param_5);
int32_t FUN_001461b8(uint32_t *param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4);
void FUN_001461a0(uint32_t param_1, uint32_t param_2);
extern "C" uint32_t Auto_00147ffc(uint32_t* arg0, uint32_t arg1, uint32_t arg2) __asm__("Auto_00147ffc");
extern "C" uint32_t Auto_00147ffc(uint32_t* arg0, uint32_t arg1, uint32_t arg2) {
uint32_t sp4;
uint32_t sp8;
uint32_t obj;
uint32_t res;

if (arg2 == 0) {
    obj = *arg0;
    if (obj == 0) {
        return *(uint32_t *)(uintptr_t)0x00148124U;
    }
    arg2 = *(uint32_t *)(uintptr_t)((uintptr_t)obj + 4);
    if (arg2 == 0) {
        return *(uint32_t *)(uintptr_t)0x00148124U;
    }
}

FUN_00147ef0(arg0, arg1, 0, &sp4, arg2);
res = (uint32_t)FUN_001461b8(&sp8, sp4, arg2, 0x100);
if (res != 0) {
    return res;
}

obj = *arg0;
if (obj != 0) {
    uint32_t f0 = *(uint32_t *)(uintptr_t)((uintptr_t)obj + 0);
    uint32_t f4 = *(uint32_t *)(uintptr_t)((uintptr_t)obj + 4);
    if (f0 != 0 && *(uint32_t *)(uintptr_t)((uintptr_t)obj + 12) != 0) {
        uint32_t fn = *(uint32_t *)(uintptr_t)((uintptr_t)f0 + 4);
        if (fn != 0) {
            ((void (*)(uint32_t))(uintptr_t)fn)(obj);
        }
        FUN_001461a0(*(uint32_t *)(uintptr_t)((uintptr_t)obj + 12), f4);
    }
    if ((*(uint32_t *)(uintptr_t)((uintptr_t)obj + 16) & 1U) != 0) {
        FUN_001461a0(obj, f4);
    }
}

*arg0 = 0;
res = (uint32_t)FUN_00147ef0(arg0, arg1, sp8, &sp4, arg2);
if (res == 0) {
    uint32_t obj2 = *arg0;
    if (obj2 != 0) {
        *(uint32_t *)(uintptr_t)((uintptr_t)obj2 + 16) |= 1U;
    }
    return 0;
}

FUN_001461a0(sp8, arg2);
return res;
}
