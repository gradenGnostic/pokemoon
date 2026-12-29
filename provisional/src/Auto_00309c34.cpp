// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint8_t *DAT_00309db4;
void FUN_0034ffc8(void *arg0);
void FUN_0034fed8(void *arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4);
int32_t FUN_00523ebc(void);
void FUN_0035be88(uint32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3);
extern "C" void Auto_00309c34(void* arg0, int32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4) __asm__("Auto_00309c34");
extern "C" void Auto_00309c34(void* arg0, int32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4) {
uint8_t *base = (uint8_t *)arg0;
for (uint32_t i = 0; i < 3; i++) {
    uint8_t *slot = base + i * 4;
    if ((*(uint32_t *)(slot + 0x9c) & 2u) != 0) {
        uint8_t *obj = *(uint8_t **)(slot + 0x78);
        if (obj != 0) {
            FUN_0034ffc8(*(void **)(obj + 0x88));
        }
        *(uint32_t *)(slot + 0x9c) = 0;
    }
    if ((*(uint32_t *)(slot + 0xa8) & 2u) != 0) {
        uint8_t *obj = *(uint8_t **)(slot + 0x84);
        if (obj != 0) {
            FUN_0034ffc8(*(void **)(obj + 0x88));
        }
        *(uint32_t *)(slot + 0xa8) = 0;
    }
    if ((*(uint32_t *)(slot + 0xb4) & 2u) != 0) {
        uint8_t *obj = *(uint8_t **)(slot + 0x90);
        if (obj != 0) {
            FUN_0034ffc8(*(void **)(obj + 0x88));
        }
        *(uint32_t *)(slot + 0xb4) = 0;
    }
}
uint8_t *sel = base + (uintptr_t)arg3 * 4;
if (arg1 == 0) {
    if (*(uint32_t *)(base + 0x70) <= arg3) {
        FUN_0035be88(0, 0, 0, 0);
        return;
    }
    {
        uint8_t *obj = *(uint8_t **)(sel + 0x78);
        FUN_0034fed8(*(void **)(obj + 0x88), arg2, 0, arg4, 0);
    }
    *(uint32_t *)(sel + 0x9c) |= 1u;
    if (FUN_00523ebc() != 0) {
        uint8_t *g = DAT_00309db4;
        if (*(uint32_t *)(g + 0x328) != 0) {
            uint8_t *obj2 = *(uint8_t **)(sel + 0x84);
            if (obj2 != 0) {
                FUN_0034fed8(*(void **)(obj2 + 0x88), arg2, 2, arg4, 0);
                *(uint32_t *)(sel + 0xa8) |= 1u;
            }
        }
    }
    return;
}
if (arg1 == 1) {
    if (*(uint32_t *)(base + 0x74) <= arg3) {
        FUN_0035be88(0, 0, 0, 0);
        return;
    }
    {
        uint8_t *obj = *(uint8_t **)(sel + 0x90);
        FUN_0034fed8(*(void **)(obj + 0x88), arg2, 1, arg4, 0);
    }
    *(uint32_t *)(sel + 0xb4) |= 1u;
}
return;
}
