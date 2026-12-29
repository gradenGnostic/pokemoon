// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t FUN_00491ef0(void* p);
extern uint32_t FUN_00490af4(void* p);
extern void FUN_004935ac(void* p);
extern void FUN_00315fa0(void);
extern uint32_t FUN_003162c8(void);
extern uint32_t FUN_0031600c(uint32_t idx);
extern uint32_t FUN_003163e0(uint32_t idx);
extern uint32_t FUN_00315d0c(uint32_t idx);
extern uint32_t FUN_00492dc0(void* p);
extern uint32_t FUN_0036d0ac(uint32_t value);
extern uint32_t FUN_0049342c(void* p, uint32_t value);
extern "C" uint32_t Auto_0048fe70(uint32_t arg0, void* arg1) __asm__("Auto_0048fe70");
extern "C" uint32_t Auto_0048fe70(uint32_t arg0, void* arg1) {
void* p = arg1;
uint32_t fallback = FUN_00491ef0(p);
if (FUN_00490af4(p) != 0U) {
    return fallback;
}
FUN_004935ac(p);
FUN_00315fa0();
uint32_t count = FUN_003162c8();
for (uint32_t i = 0U; i < count; i++) {
    uint32_t idx = i & 0xffU;
    uint32_t candidate = FUN_0031600c(idx);
    uint32_t mode = FUN_003163e0(idx);
    uint32_t value = FUN_00315d0c(idx);
    uint32_t cur = FUN_00492dc0(p);
    if (mode == 1U) {
        if (cur == value) {
            return candidate;
        }
    } else if (mode == 2U) {
        if (p != 0) {
            if (FUN_0036d0ac(cur) == 0U) {
                if (FUN_0049342c(p, 0x26cU) != 0U) {
                    return candidate;
                }
            }
        }
    }
}
return fallback;
}
