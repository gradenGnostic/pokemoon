// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint8_t *DAT_0016f910;
extern uint32_t DAT_0016f914;
extern uint32_t DAT_0016f918;
extern uint32_t DAT_0016f91c;
extern uint32_t DAT_0016f920;
extern uint32_t DAT_0016f924;
uint32_t FUN_0016f940(uint32_t arg0, uint32_t arg1);
uint32_t FUN_0016f9e4(uint32_t arg0, uint32_t arg1, uint32_t arg2);
int32_t FUN_001701dc(void);
void FUN_00105b38(int32_t arg0, uint32_t arg1);
uint32_t FUN_0016f994(uint32_t arg0);
extern "C" uint32_t Auto_0016f7ec(int32_t* arg0) __asm__("Auto_0016f7ec");
extern "C" uint32_t Auto_0016f7ec(int32_t* arg0) {
uint32_t sentinel = DAT_0016f914;
uint8_t *state = DAT_0016f910;
uint8_t *obj = *(uint8_t **)(state + 0x0c);
uint8_t mode = *(obj + 8);
uint32_t r0;
if (mode == 4) {
    r0 = sentinel;
} else {
    r0 = 0;
}
if ((r0 >> 31) != 0) {
    return r0;
}
if (*(obj + 0x0e) == 0) {
    r0 = DAT_0016f918;
} else {
    r0 = 0;
}
if ((r0 >> 31) != 0) {
    return r0;
}
{
    uint32_t alt = DAT_0016f91c;
    if (mode == 1) {
        r0 = alt;
    } else {
        r0 = 0;
    }
    if ((r0 >> 31) != 0) {
        return r0;
    }
    {
        int32_t result = 0;
        *arg0 = 0;
        if (FUN_0016f940(DAT_0016f920, *(uint32_t *)(state + 4)) == 0) {
            uint8_t *obj2 = *(uint8_t **)(state + 0x0c);
            uint32_t ret;
            if (*(obj2 + 8) == 2) {
                ret = 0;
            } else {
                ret = alt;
            }
            if ((ret >> 31) == 0) {
                ret = DAT_0016f924;
            }
            return ret;
        }
        *(uint32_t *)(state + 4) = FUN_0016f9e4(DAT_0016f920, *(uint32_t *)(state + 4), 1);
        *(int32_t *)(state + 8) = *(int32_t *)(state + 8) + 1;
        {
            int32_t t = FUN_001701dc();
            result = t;
            if (t >= 0) {
                *(int32_t *)(state + 8) = 0;
            } else {
                uint32_t top = ((uint32_t)t >> 27);
                uint32_t adjusted = top - 0x20u;
                if ((adjusted != 0xFFFFFFF9u) && ((uint32_t)t != sentinel)) {
                    FUN_00105b38(t, (uint32_t)0x0016F8D4u);
                }
            }
        }
        {
            uint32_t now = FUN_0016f994(DAT_0016f920);
            *arg0 = (int32_t)(now - *(uint32_t *)(state + 8));
        }
        return (uint32_t)result;
    }
}
}
