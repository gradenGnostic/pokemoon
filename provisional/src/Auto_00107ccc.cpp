// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint8_t* g_dat_00107d18;
extern void FUN_00108550(void);
extern int32_t FUN_0010849c(void);
extern void FUN_001084ac(void);
extern "C" void Auto_00107ccc(int32_t arg0) __asm__("Auto_00107ccc");
extern "C" void Auto_00107ccc(int32_t arg0) {
uint8_t* base = g_dat_00107d18;
if (arg0 != 0) {
    if (base[4] != 0) {
        FUN_00108550();
        base[4] = 0;
    }
} else {
    if (FUN_0010849c() != 0) {
        FUN_001084ac();
        base[4] = 1;
    }
}
}
