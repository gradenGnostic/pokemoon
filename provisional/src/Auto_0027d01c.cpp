// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t sub_001047bc(void);
extern uint32_t sub_001047ac(void);
extern uint32_t sub_00171694(void);
extern uint32_t sub_00171684(void);
extern uint32_t sub_00171674(void);
extern void sub_0010820c(void);
extern int32_t sub_0027dc70(uint32_t* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4, uint32_t arg5);
extern uint32_t* g_0027d0f8_p;
extern void svc_23(uint32_t arg0);
extern "C" void Auto_0027d01c(uint32_t* arg0, uint32_t arg1, uint8_t arg2, uint32_t arg3, uint16_t arg4) __asm__("Auto_0027d01c");
extern "C" void Auto_0027d01c(uint32_t* arg0, uint32_t arg1, uint8_t arg2, uint32_t arg3, uint16_t arg4) {
uint32_t base = sub_001047bc();
bool in_range = false;
if (base <= arg1) {
    uint32_t start = sub_001047bc();
    uint32_t size = sub_001047ac();
    if (arg1 < (start + size)) in_range = true;
}
if (!in_range) {
    if (sub_00171694() != 0) {
        uint32_t b = sub_00171684();
        if (b <= arg1) {
            uint32_t start2 = sub_00171684();
            uint32_t size2 = sub_00171674();
            if (arg1 < (start2 + size2)) in_range = true;
        }
    }
    if (!in_range) sub_0010820c();
}
uint32_t local = 0;
int32_t res = sub_0027dc70(&local, *g_0027d0f8_p, arg1, (uint32_t)arg2, arg3, (uint32_t)arg4);
if (res < 0) sub_0010820c();
if (*arg0 != 0) {
    svc_23(*arg0);
    *arg0 = 0;
}
*arg0 = local;
}
