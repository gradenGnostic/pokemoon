// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t FUN_00106320(void* arg0);
void FUN_00107750(uint32_t arg0);
extern uint32_t DAT_00171a38;
extern "C" uint32_t Auto_001719d8(uint32_t* arg0, uint32_t arg1) __asm__("Auto_001719d8");
extern "C" uint32_t Auto_001719d8(uint32_t* arg0, uint32_t arg1) {
uint32_t local = 0;
uint32_t result;
if (*arg0 != 0) {
    result = DAT_00171a38;
} else {
    result = FUN_00106320(&local);
    if ((int32_t)result >= 0) {
        *arg0 = local;
        result = 0;
    }
}
if ((result & 0x7E00000u) != 0x600000u) {
    if ((int32_t)result < 0) {
        FUN_00107750(result);
    }
}
return result;
}
