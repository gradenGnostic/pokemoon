// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t FUN_00148a20(uint32_t arg0);
extern void FUN_002fec20(uint32_t arg0, uint32_t arg1, uint32_t arg2);
extern void FUN_00108a70(uint32_t arg0, uint32_t arg1);
extern void FUN_00148938(uint32_t arg0);
extern "C" uint32_t Auto_00146a54(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4, uint32_t arg5) __asm__("Auto_00146a54");
extern "C" uint32_t Auto_00146a54(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4, uint32_t arg5) {
uint8_t *self = (uint8_t *)arg0;
uint32_t keepFlag = arg5 & 0x20u;
if (((arg5 & 2u) != 0u) && (arg3 != 0u) && (arg4 != 0u)) {
    uint32_t handle = FUN_00148a20(arg4);
    if (handle == 0u) {
        return 1u;
    }
    FUN_002fec20(handle, arg3, arg4);
    uint32_t cur = *(uint32_t *)(self + 0x0Cu);
    if (cur != 0u) {
        uint32_t f = *(uint32_t *)(self + 0x14u);
        if ((f & 2u) != 0u) {
            if (((f & 4u) != 0u) || (keepFlag != 0u)) {
                FUN_00108a70(cur, *(uint32_t *)(self + 0x10u));
            }
            FUN_00148938(*(uint32_t *)(self + 0x0Cu));
        }
    }
    uint32_t f0 = *(uint32_t *)(self + 0x14u);
    f0 |= 2u;
    *(uint32_t *)(self + 0x14u) = f0;
    if (((f0 & 4u) != 0u) || (keepFlag != 0u)) {
        f0 |= 4u;
        *(uint32_t *)(self + 0x14u) = f0;
    }
    *(uint32_t *)(self + 0x0Cu) = handle;
} else {
    uint32_t cur = *(uint32_t *)(self + 0x0Cu);
    if (cur != 0u) {
        uint32_t f = *(uint32_t *)(self + 0x14u);
        if ((f & 2u) != 0u) {
            if (((f & 4u) != 0u) || (keepFlag != 0u)) {
                FUN_00108a70(cur, *(uint32_t *)(self + 0x10u));
            }
            FUN_00148938(*(uint32_t *)(self + 0x0Cu));
        }
    }
    *(uint32_t *)(self + 0x0Cu) = arg3;
    uint32_t f1 = *(uint32_t *)(self + 0x14u);
    if ((arg5 & 0x40u) != 0u) {
        f1 |= 2u;
        *(uint32_t *)(self + 0x14u) = f1;
    } else {
        f1 &= ~2u;
        *(uint32_t *)(self + 0x14u) = f1;
    }
}
*(uint32_t *)(self + 0x08u) = 0u;
*(uint32_t *)(self + 0x10u) = arg4;
*(uint32_t *)(self + 0x00u) = arg1;
*(uint32_t *)(self + 0x04u) = arg2;
return 0u;
}
