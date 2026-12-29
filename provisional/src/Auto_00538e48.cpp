// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void FUN_00146c30(void* arg0, void* arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4, void* arg5, uint32_t arg6);
extern uint32_t DAT_00538f84;
extern uint32_t DAT_00538f88;
extern uint32_t DAT_00538f8c;
extern uint32_t DAT_00538f90;
extern uint32_t DAT_00538f94;
extern uint32_t DAT_00538f98;
extern uint32_t DAT_00538f9c;
extern uint32_t DAT_00538fa0;
extern uint32_t DAT_00538fa4;
extern "C" void* Auto_00538e48(void* arg0, int32_t arg1, int32_t arg2) __asm__("Auto_00538e48");
extern "C" void* Auto_00538e48(void* arg0, int32_t arg1, int32_t arg2) {
void* r4;
uint8_t* base = (uint8_t*)arg0;
if (arg1 == 0) {
    r4 = (void*)(uintptr_t)DAT_00538f84;
    FUN_00146c30(*(void**)base, (void*)(uintptr_t)DAT_00538f84, 0u, 0u, 0x7bu, (void*)(uintptr_t)DAT_00538f8c, DAT_00538f88);
} else if (arg2 == 0) {
    r4 = (void*)(uintptr_t)DAT_00538f90;
    FUN_00146c30(*(void**)base, (void*)(uintptr_t)DAT_00538f90, 0u, 0u, 0x7bu, (void*)(uintptr_t)DAT_00538f8c, DAT_00538f94);
} else if ((*(uint32_t*)(base + 8) == 6u) && (*(uint32_t*)(base + 0x10) == 4u)) {
    uint8_t* p = *(uint8_t**)(base + 0x28);
    if (p == 0) {
        r4 = (void*)(uintptr_t)DAT_00538f9c;
        FUN_00146c30(*(void**)base, (void*)(uintptr_t)DAT_00538f9c, 4u, 0u, 0x7bu, (void*)(uintptr_t)DAT_00538f8c, DAT_00538fa0);
    } else {
        uintptr_t fn_addr = (uintptr_t)*(uint32_t*)(p + 0x2c);
        if (fn_addr == 0u) {
            r4 = (void*)(uintptr_t)DAT_00538fa4;
            FUN_00146c30(*(void**)base, (void*)(uintptr_t)DAT_00538fa4, 5u, 0u, 0x7bu, (void*)(uintptr_t)DAT_00538f8c, 0x240u);
        } else {
            r4 = ((void* (*)(void*, int32_t, int32_t, uint32_t))fn_addr)(arg0, arg1, arg2, 0x7bu);
        }
    }
} else {
    r4 = (void*)(uintptr_t)DAT_00538f98;
    FUN_00146c30(*(void**)base, (void*)(uintptr_t)DAT_00538f98, 2u, 0u, 0x7bu, (void*)(uintptr_t)DAT_00538f8c, 0x22cu);
}
return r4;
}
