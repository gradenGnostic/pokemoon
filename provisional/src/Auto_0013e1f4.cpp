// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void FUN_0013f9a0(int32_t arg0, int32_t arg1);
extern int32_t FUN_0013e2fc(int32_t *arg0, uint8_t *arg1, uint8_t *arg2, uint32_t *arg3, void *arg4, void **arg5, uint32_t arg6);
extern void FUN_00140780(void *arg0);
extern int32_t FUN_0013f1ec(void);
extern "C" int32_t Auto_0013e1f4(int32_t* arg0, uint8_t* arg1, uint8_t* arg2, uint32_t* arg3, uint32_t arg4) __asm__("Auto_0013e1f4");
extern "C" int32_t Auto_0013e1f4(int32_t* arg0, uint8_t* arg1, uint8_t* arg2, uint32_t* arg3, uint32_t arg4) {
int32_t result = 0;
void *local_state = 0;
uint32_t local_buf[2];
local_buf[0] = 0;
local_buf[1] = 0;
FUN_0013f9a0(0, 1);
if (*arg0 != 0) {
    result = FUN_0013e2fc(arg0, arg1, arg2, arg3, (void *)local_buf, &local_state, arg4);
    FUN_00140780(local_state);
    local_state = 0;
} else {
    int32_t candidate = 1;
    while (candidate <= 0x28) {
        int32_t slot = candidate;
        local_state = 0;
        result = FUN_0013e2fc(&slot, arg1, arg2, arg3, (void *)local_buf, &local_state, arg4);
        FUN_00140780(local_state);
        local_state = 0;
        if (result != 0) {
            *arg0 = slot;
            break;
        }
        if (FUN_0013f1ec() != 2) {
            break;
        }
        candidate = candidate + 1;
    }
}
return result;
}
