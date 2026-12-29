// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t DAT_0027D534;
extern uint32_t DAT_0027D538;
uint32_t FUN_0027df0c(uint8_t arg0, uint8_t arg1);
void FUN_0010820c(uint32_t arg0);
extern "C" uint32_t Auto_0027d4b8(uint8_t arg0, uint8_t arg1) __asm__("Auto_0027d4b8");
extern "C" uint32_t Auto_0027d4b8(uint8_t arg0, uint8_t arg1) {
uint32_t count = 0;
uint32_t err_default = DAT_0027D534;
uint32_t err_special = DAT_0027D538;
uint32_t err_limit = err_default + 0x3fcu;
for (;;) {
    uint32_t r = FUN_0027df0c(arg0, arg1);
    if ((int32_t)r >= 0) {
        if (count < 2u) return 0u;
        return err_default;
    }
    if (r == err_special) return r;
    if ((r & 0x3fc00u) == 0x2c00u) {
        count++;
        if (count < 2u) continue;
        return err_default;
    }
    if (r == err_limit) return err_default;
    if (((r >> 31) & 1u) != 0u) {
        FUN_0010820c((r >> 31) & 1u);
    }
    count++;
    if (count < 2u) continue;
    return err_default;
}
}
