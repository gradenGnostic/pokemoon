// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t DAT_0053f738;
extern uint8_t *FUN_00245a60(void);
extern "C" uint32_t* Auto_0053f5ec(uint32_t* arg0, int32_t arg1) __asm__("Auto_0053f5ec");
extern "C" uint32_t* Auto_0053f5ec(uint32_t* arg0, int32_t arg1) {
uint32_t r4 = 0;
arg0[0] = DAT_0053f738;
arg0[1] = arg1;
arg0[2] = 0;
if (arg1 != 0) {
    uint8_t *v6 = (uint8_t *)FUN_00245a60() + 0x50;
    uint32_t vt6 = *(uint32_t *)v6;
    ((void (*)(void *))(uintptr_t)*(uint32_t *)(uintptr_t)(vt6 + 8))(v6);
    uint32_t list = *(uint32_t *)(uintptr_t)(arg1 + 0x14);
    uint32_t node = *(uint32_t *)(uintptr_t)(list + 8);
    if (node != list) {
        r4 = *(uint32_t *)(uintptr_t)(node + 0x14);
        if (r4 != 0) {
            *(uint32_t *)(uintptr_t)(r4 + 4) = *(uint32_t *)(uintptr_t)(r4 + 4) + 1;
        }
    }
    ((void (*)(void *))(uintptr_t)*(uint32_t *)(uintptr_t)(vt6 + 12))(v6);
    if (r4 != 0) {
        *(uint32_t *)(uintptr_t)(r4 + 4) = *(uint32_t *)(uintptr_t)(r4 + 4) + 1;
    }
    uint32_t old = arg0[2];
    if (old != 0) {
        uint32_t nv = *(uint32_t *)(uintptr_t)(old + 4) - 1;
        *(uint32_t *)(uintptr_t)(old + 4) = nv;
        if (nv == 0 && *(uint8_t *)(uintptr_t)(old + 8) == 0) {
            *(uint8_t *)(uintptr_t)(old + 8) = 1;
            uint32_t vtOld = *(uint32_t *)(uintptr_t)old;
            ((void (*)(void *))(uintptr_t)*(uint32_t *)(uintptr_t)(vtOld + 4))((void *)(uintptr_t)old);
        }
    }
}
arg0[2] = r4;
if (r4 != 0) {
    uint32_t nv = *(uint32_t *)(uintptr_t)(r4 + 4) - 1;
    *(uint32_t *)(uintptr_t)(r4 + 4) = nv;
    if (nv == 0 && *(uint8_t *)(uintptr_t)(r4 + 8) == 0) {
        *(uint8_t *)(uintptr_t)(r4 + 8) = 1;
        uint32_t vtR4 = *(uint32_t *)(uintptr_t)r4;
        ((void (*)(void *))(uintptr_t)*(uint32_t *)(uintptr_t)(vtR4 + 4))((void *)(uintptr_t)r4);
    }
}
return arg0;
}
