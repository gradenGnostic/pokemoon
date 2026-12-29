// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_00107d1c(void);
void FUN_00107ca4(void);
uint32_t FUN_0027c4a4(void);
void FUN_00107a18(uint32_t, uint32_t, uint32_t);
void FUN_00107e14(void);
extern "C" void Auto_0027a61c() __asm__("Auto_0027a61c");
extern "C" void Auto_0027a61c() {
FUN_00107d1c();
FUN_00107ca4();
uint32_t ret = FUN_0027c4a4();
if ((ret >> 31) != 0u) {
    FUN_00107a18(ret, 0x0027A634u, 1u);
}
FUN_00107e14();
}
