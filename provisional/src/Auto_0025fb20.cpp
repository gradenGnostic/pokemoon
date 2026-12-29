// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void *DAT_0025fc78;
extern uint8_t DAT_0025fc7c[];
extern uint8_t *DAT_0025fc80;
extern uint8_t *DAT_0025fc84;
extern uint8_t *DAT_0025fc88;
extern void *DAT_0025fc8c;
extern void *DAT_0025fc90;
extern int32_t DAT_0025fc94;
void FUN_001076a8(void *lock);
int32_t FUN_00104db8(void);
int32_t FUN_00104de0(void);
void FUN_00173e18(void);
int32_t FUN_002602bc(void *ctx, uint32_t p3, int32_t p1, uint32_t p2, uint32_t mode, void *p8, uint32_t p9);
int32_t FUN_002617cc(void *local_ctx, void *ctx, uint32_t p6);
int32_t FUN_00261494(void *local_ctx, void *ctx, int32_t p4, uint32_t p5);
void FUN_00105b38(int32_t result, int32_t pc_val, uint32_t flag);
void FUN_00107730(void *lock);
extern "C" uint8_t* Auto_0025fb20(int32_t arg0, uint32_t arg1, uint32_t arg2, int32_t arg3, uint32_t arg4, uint8_t arg5, uint32_t arg6, uint32_t* arg7, uint32_t arg8) __asm__("Auto_0025fb20");
extern "C" uint8_t* Auto_0025fb20(int32_t arg0, uint32_t arg1, uint32_t arg2, int32_t arg3, uint32_t arg4, uint8_t arg5, uint32_t arg6, uint32_t* arg7, uint32_t arg8) {
uint8_t *result;
void *lock_obj = DAT_0025fc78;
uint8_t *state = DAT_0025fc7c;
uint32_t mode = arg6;
FUN_001076a8(lock_obj);
if (state[2] == 0u) {
    result = DAT_0025fc80;
} else if (arg2 == 0u) {
    result = DAT_0025fc84;
} else {
    uint8_t *err = DAT_0025fc88;
    result = err;
    if ((arg1 > 1u) && (arg1 <= 0x10u) && (arg0 != 0xff) && (arg3 != 0) && (arg4 >= 8u) && (arg4 <= 0xffu) && ((arg6 == 0u) || (arg6 == 1u) || (arg6 == 6u) || (arg6 == 0xbu))) {
        int32_t rc;
        (void)FUN_00104db8();
        if (FUN_00104de0() == 0) {
            mode = 0u;
        }
        FUN_00173e18();
        if (state[0] != 0u) {
            mode = (uint32_t)state[0];
        }
        rc = FUN_002602bc(DAT_0025fc8c, arg2, (int32_t)arg0, arg1, mode, (void *)arg7, arg8);
        if (rc < 0) {
            result = (uint8_t *)(uintptr_t)rc;
        } else {
            uint32_t local_c = (uint32_t)state[0xc] | ((uint32_t)state[0xd] << 8) | ((uint32_t)state[0xe] << 16) | ((uint32_t)state[0xf] << 24);
            rc = FUN_002617cc((void *)&local_c, DAT_0025fc90, (uint32_t)arg5);
            if (rc < 0) {
                result = (uint8_t *)(uintptr_t)rc;
            } else {
                result = (uint8_t *)(uintptr_t)FUN_00261494((void *)&local_c, DAT_0025fc8c, (int32_t)arg3, arg4);
                if (((int32_t)(uintptr_t)result == DAT_0025fc94) && ((((uint32_t)(uintptr_t)result) >> 31) != 0u)) {
                    FUN_00105b38((int32_t)(uintptr_t)result, (int32_t)0x0025FC60, 1u);
                }
            }
        }
    }
}
FUN_00107730(lock_obj);
return result;
}
