// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_003b5c90(int32_t p0, int32_t p1, int32_t p2, int32_t p3, uint32_t p4);
void FUN_003b0924(void *obj, int32_t p1, int32_t p2);
int32_t FUN_003b0ba0(void *obj, uint8_t idx);
int32_t FUN_003b10a8(void *obj, uint8_t idx);
int32_t FUN_003b1118(void *obj, uint8_t idx);
int32_t FUN_001670d0(void);
extern uint8_t *DAT_003b062c;
extern void *DAT_003b0630;
extern void *DAT_003b0634;
extern "C" bool Auto_003b04d0(int32_t arg0, int32_t arg1, int32_t arg2, int32_t arg3, uint32_t arg4, uint8_t* arg5, uint8_t* arg6) __asm__("Auto_003b04d0");
extern "C" bool Auto_003b04d0(int32_t arg0, int32_t arg1, int32_t arg2, int32_t arg3, uint32_t arg4, uint8_t* arg5, uint8_t* arg6) {
FUN_003b5c90(arg0, arg1, arg2, arg3, arg4);
arg6[0] = 0;
arg5[0] = 0;
if (DAT_003b062c[1] == 0) {
    void *obj = DAT_003b0630;
    FUN_003b0924(obj, arg2, arg3);
    for (int32_t i = 0; i < 2; i = i + 1) {
        uint8_t idx = (uint8_t)i;
        uint8_t *dst = (i == 0) ? arg5 : arg6;
        int32_t r = FUN_003b0ba0(obj, idx);
        if (r == 0) {
            continue;
        }
        if (r == -1) {
            if (idx == 0) {
                r = FUN_003b1118(obj, 0);
                if (r == 0) {
                    continue;
                }
            } else if (idx == 1) {
                r = FUN_003b10a8(obj, idx);
                if (r == 0) {
                    continue;
                }
            } else {
                *dst = (uint8_t)r;
                continue;
            }
        } else if (r == 0xB) {
            /* keep r */
        } else {
            r = FUN_003b10a8(obj, idx);
            if (r == 0) {
                continue;
            }
        }
        if ((idx == 1) && (r == 5)) {
            void *vobj = DAT_003b0634;
            if (FUN_001670d0() == 0) {
                r = 8;
            } else if (FUN_001670d0() == 0) {
                /* keep r */
            } else {
                uint8_t *vt = *(uint8_t **)vobj;
                int32_t (*fn)(void *) = *(int32_t (**)(void *))(void *)(vt + 0x10);
                if (fn(vobj) == 0) {
                    r = 0xE;
                }
            }
        }
        *dst = (uint8_t)r;
    }
    DAT_003b062c[1] = 1;
}
return (arg5[0] == 0 && arg6[0] == 0);
}
