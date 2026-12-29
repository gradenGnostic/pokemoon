// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void sub_00517F78(void);
extern void sub_005172F4(void);
extern void sub_004B72E4(void);
extern void sub_00517BA8(void);
extern void sub_004B4FF8(void);
extern void sub_004BC738(void);
extern void sub_002793C0(void);
extern uint8_t g_nngxState[];
extern uint8_t g_nngxCbArg[];
extern uint8_t g_nngxCbState[];
typedef void (*NngxReleaseFn)(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
extern "C" void Auto_00522a38() __asm__("nngxFinalize");
extern "C" void Auto_00522a38() {
if (*(uint8_t *)((uint8_t *)g_nngxState + 0x10) == 0) {
    return;
}
sub_00517F78();
sub_005172F4();
sub_004B72E4();
sub_00517BA8();
sub_004B4FF8();
sub_004BC738();
*(uint8_t *)((uint8_t *)g_nngxState + 0x10) = 0;
sub_002793C0();
{
    uint8_t *state = (uint8_t *)g_nngxState;
    uint8_t *cbState = (uint8_t *)g_nngxCbState;
    uintptr_t cbArg = (uintptr_t)g_nngxCbArg;
    int32_t i;
    for (i = 0; i < 0x20; i++) {
        uintptr_t nodeVal = (uintptr_t)*(uint32_t *)(state + (i * 4) + 0x1c);
        while (nodeVal != 0) {
            uint8_t *node = (uint8_t *)(uintptr_t)nodeVal;
            uintptr_t nextVal = (uintptr_t)*(uint32_t *)(node + 0x40);
            uint32_t f4 = *(uint32_t *)(node + 4);
            if (f4 != 0) {
                NngxReleaseFn cb = (NngxReleaseFn)(uintptr_t)*(uint32_t *)(cbState + 4);
                if (cb == 0) {
                    nodeVal = nextVal;
                    continue;
                }
                cb((uintptr_t)0x10000u, cbArg, (uintptr_t)*(uint32_t *)(node + 0), (uintptr_t)f4);
            }
            {
                NngxReleaseFn cb = (NngxReleaseFn)(uintptr_t)*(uint32_t *)(cbState + 4);
                if (cb != 0) {
                    cb((uintptr_t)0x10000u, (uintptr_t)0x100u, (uintptr_t)0u, nodeVal);
                }
            }
            nodeVal = nextVal;
        }
    }
    for (i = 0; i < 0x20; i++) {
        uintptr_t nodeVal = (uintptr_t)*(uint32_t *)(state + (i * 4) + 0xA4);
        while (nodeVal != 0) {
            uint8_t *node = (uint8_t *)(uintptr_t)nodeVal;
            uintptr_t nextVal = (uintptr_t)*(uint32_t *)(node + 0x18);
            uint32_t f4 = *(uint32_t *)(node + 4);
            if (f4 != 0) {
                NngxReleaseFn cb = (NngxReleaseFn)(uintptr_t)*(uint32_t *)(cbState + 4);
                if (cb == 0) {
                    nodeVal = nextVal;
                    continue;
                }
                cb((uintptr_t)*(uint32_t *)(node + 0x14), (uintptr_t)0x104u, (uintptr_t)*(uint32_t *)(node + 0), (uintptr_t)f4);
            }
            {
                NngxReleaseFn cb = (NngxReleaseFn)(uintptr_t)*(uint32_t *)(cbState + 4);
                if (cb != 0) {
                    cb((uintptr_t)0x10000u, (uintptr_t)0x100u, (uintptr_t)0u, nodeVal);
                }
            }
            nodeVal = nextVal;
        }
    }
    {
        NngxReleaseFn cb = (NngxReleaseFn)(uintptr_t)*(uint32_t *)(cbState + 4);
        if (cb != 0) {
            cb((uintptr_t)0x10000u, (uintptr_t)0x100u, (uintptr_t)0u, (uintptr_t)*(uint32_t *)(cbState + 0x10));
        }
    }
    *(uint32_t *)(cbState + 0x10) = 0;
    *(uint32_t *)(cbState + 0) = 0;
    *(uint32_t *)(cbState + 4) = 0;
}
}
