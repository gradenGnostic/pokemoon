// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_00107c5c(uint32_t arg0);
void FUN_00107de8(uint32_t arg0);
void FUN_0027c2ec(uint32_t arg0, uint32_t arg1);
void FUN_0027b0f0(uint32_t arg0, uint32_t arg1, uint32_t* arg2, uint32_t* arg3, uint32_t arg4);
void FUN_0027bc5c(void);
void FUN_0027a850(uint32_t arg0, uint32_t arg1, uint32_t arg2);
void FUN_0027c004(void);
void FUN_0027b320(uint32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3);
void FUN_0027acb8(uint32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4);
void FUN_0027b5d0(void);
extern "C" void Auto_0027a0d4() __asm__("Auto_0027a0d4");
extern "C" void Auto_0027a0d4() {
uint8_t* base = *(uint8_t**)(uintptr_t)0x0027A1DCU;
int8_t flag = *(int8_t*)base;
if (flag != 0) {
    *(uint8_t*)base = 0U;
    FUN_00107c5c(3U);
    FUN_00107de8(0U);
}
FUN_0027c2ec(0U, 0U);
uint32_t cb = *(uint32_t*)(base + 0x38);
if (cb != 0U) {
    uint32_t cb_arg = *(uint32_t*)(base + 0x78);
    ((void (*)(uint32_t))(uintptr_t)cb)(cb_arg);
}
uint32_t local4 = 0U;
uint32_t local8 = 0U;
FUN_0027b0f0(2U, 0U, &local8, &local4, 0U);
uint32_t* p7 = *(uint32_t**)(uintptr_t)0x0027A1E0U;
if ((local8 != 0U) && (local8 != local4)) {
    FUN_0027c004();
    FUN_0027b320(local8, 0U, 0U, *p7);
} else {
    FUN_0027bc5c();
    FUN_0027a850(0U, 0U, *p7);
}
FUN_0027acb8(0U, 0U, 0U, 0U, 0U);
if (flag != 0) {
    *(uint8_t*)base = 1U;
    FUN_0027b5d0();
}
}
