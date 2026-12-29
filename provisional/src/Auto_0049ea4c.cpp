// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t sub_31587c(uint32_t);
extern uint32_t sub_3e9f3c(uint32_t);
extern uint32_t sub_3588bc(void *, uint32_t);
extern void sub_31d9a0(void *, uint32_t);
extern void sub_31ca30(void *, uint32_t, uint32_t);
extern void sub_31d9c4(void *, uint32_t, uint32_t);
extern void sub_319ab0(void *, uint32_t, uint32_t);
extern void sub_31c108(void *);
extern const uint8_t g_tbl_0049ebbc[];
extern "C" void Auto_0049ea4c(void* arg0, void* arg1, uint32_t arg2, const uint8_t* arg3, const void* arg4, void* arg5) __asm__("Auto_0049ea4c");
extern "C" void Auto_0049ea4c(void* arg0, void* arg1, uint32_t arg2, const uint8_t* arg3, const void* arg4, void* arg5) {
uint16_t tmp[3];
uint32_t i;
uint16_t val = *(const uint16_t *)(arg3 + 2);
if (val <= 0x398u) {
    if (val != 0) {
        sub_31d9a0(arg1, (uint32_t)val);
    } else {
        uint32_t pick = 0;
        tmp[0] = 0;
        tmp[1] = 0;
        tmp[2] = 0;
        for (i = 0; i < 3; i++) {
            tmp[i] = (uint16_t)sub_31587c((uint32_t)(uint8_t)(i + 0x11));
        }
        if (tmp[0] != tmp[1]) {
            uint32_t r;
            if (arg5 == 0) {
                r = sub_3e9f3c(100);
            } else {
                r = sub_3588bc(arg5, 100);
            }
            {
                uint32_t v = *(const uint32_t *)((const uint8_t *)arg4 + 4);
                uint32_t idx = (((v << 29) >> 31) & 1u) * 3u;
                const uint8_t *t = g_tbl_0049ebbc + idx;
                uint8_t b0 = t[0];
                uint32_t rv = r & 0xffu;
                if (rv < b0) {
                    pick = tmp[0];
                } else {
                    uint8_t b1 = (uint8_t)(b0 + t[1]);
                    if (rv < b1) {
                        pick = tmp[1];
                    } else {
                        uint8_t b2 = (uint8_t)(b1 + t[2]);
                        if (rv < b2) {
                            pick = tmp[2];
                        } else {
                            pick = 0;
                        }
                    }
                }
            }
        } else {
            pick = tmp[0];
        }
        sub_31d9a0(arg1, pick);
    }
}
for (i = 0; i < 6; i++) {
    sub_31ca30(arg1, (uint32_t)(uint8_t)i, (uint32_t)*(const uint8_t *)(arg3 + 0x20 + i));
}
if (*(const uint16_t *)(arg3 + 8) != 0) {
    for (i = 0; i < 4; i++) {
        uint16_t m = *(const uint16_t *)(arg3 + 8 + i * 2);
        sub_31d9c4(arg1, (uint32_t)(uint8_t)i, (uint32_t)m);
        sub_319ab0(arg1, (uint32_t)(uint8_t)i, (uint32_t)m);
    }
    sub_31c108(arg1);
    return;
}
return;
}
