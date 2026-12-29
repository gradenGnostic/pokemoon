// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_00341cd4(uint32_t* arg);
int32_t FUN_00341990(uint32_t arg);
uint32_t FUN_00166300(uint32_t* arg0, uint32_t arg1);
int32_t FUN_00358160(int32_t* arg0, uint32_t arg1, uint32_t arg2);
uint32_t FUN_003419b0(uint32_t arg0, uint32_t arg1);
int32_t FUN_00339a20(uint32_t* arg0, uint32_t arg1, int32_t arg2, int32_t* arg3);
extern "C" void Auto_0033b524(uint32_t* arg0, int32_t* arg1, uint32_t* arg2, uint32_t* arg3, int32_t* arg4, uint32_t arg5, uint32_t* arg6, uint32_t arg7, int32_t* arg8) __asm__("Auto_0033b524");
extern "C" void Auto_0033b524(uint32_t* arg0, int32_t* arg1, uint32_t* arg2, uint32_t* arg3, int32_t* arg4, uint32_t arg5, uint32_t* arg6, uint32_t arg7, int32_t* arg8) {
uint32_t local[2];
FUN_00341cd4(local);
if (arg7 == 0) {
    *arg1 = 0;
    if (arg2 != 0) {
        *arg2 = 0;
    }
    if (arg3 != 0) {
        *arg3 = 0;
    }
    local[0] = local[0] | 0x40000000u;
} else {
    if (FUN_00341990(arg5) == 0) {
        local[0] = local[0] | 0x10u;
    } else {
        uint32_t sb = FUN_00166300(arg6, arg7);
        int32_t r = FUN_00358160(arg4, sb, arg5);
        *arg1 = r;
        if (r == 0) {
            local[0] = local[0] | 0x40u;
        } else {
            uint32_t sl = FUN_003419b0(sb, arg5);
            if (FUN_00339a20(arg6, arg7, *arg1, arg8) != 0) {
                local[1] = local[1] | 1u;
            } else {
                if (arg2 != 0) {
                    *arg2 = sl;
                }
                if (arg3 != 0) {
                    *arg3 = sb;
                }
            }
        }
    }
}
arg0[0] = local[0];
arg0[1] = local[1];
}
