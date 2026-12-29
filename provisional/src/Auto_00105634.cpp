// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern int32_t FUN_001078b4(void);
extern void FUN_001076a8(void);
extern void FUN_0010820c(void);
extern int32_t FUN_00107730(int32_t value);
extern int32_t FUN_001066ac(int32_t value);
extern int32_t FUN_00106630(int32_t value);
extern int32_t SVC_0x23(uint32_t handle);
extern uint8_t *PTR_001056e0;
extern uint32_t *PTR_001056e4;
extern uint32_t *PTR_001056e8;
extern "C" int32_t Auto_00105634(int32_t arg0) __asm__("Auto_00105634");
extern "C" int32_t Auto_00105634(int32_t arg0) {
if (arg0 == 0) {
    int32_t saved = FUN_001078b4();
    FUN_001076a8();
    uint8_t *base = PTR_001056e0;
    int32_t count = *(int32_t *)(base + 8);
    if (count > 0) {
        count = count - 1;
        *(int32_t *)(base + 8) = count;
    }
    if (count == 0) {
        if (base[0] != 0) {
            base[0] = 0;
            uint32_t handle = *PTR_001056e4;
            if (handle != 0) {
                int32_t res = SVC_0x23(handle);
                if (res < 0) {
                    FUN_0010820c();
                }
                *PTR_001056e4 = *PTR_001056e8;
            }
        }
    }
    return FUN_00107730(saved);
}
if (arg0 == 1) {
    return FUN_00106630(arg0);
}
if (arg0 == 2) {
    return FUN_001066ac(arg0);
}
return arg0;
}
