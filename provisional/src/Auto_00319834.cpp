// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void FUN_0031A3B0(void* arg0);
extern uint8_t* FUN_00491688(void* arg0, uint32_t arg1);
extern uint8_t* FUN_0049170C(void* arg0, uint32_t arg1);
extern void FUN_0031A338(void* arg0);
extern "C" void Auto_00319834(void* arg0, uint32_t arg1) __asm__("Auto_00319834");
extern "C" void Auto_00319834(void* arg0, uint32_t arg1) {
uint8_t* l_r;
uint8_t* l_r2;
FUN_0031A3B0(arg0);
l_r = FUN_00491688(arg0, 0);
if (*(l_r + 0x1B) != 0) {
    l_r2 = FUN_00491688(arg0, 1);
    *(l_r2 + 0x2A) = (uint8_t)arg1;
} else {
    l_r2 = FUN_0049170C(arg0, 1);
    *(l_r2 + 0x1A) = (uint8_t)arg1;
}
FUN_0031A338(arg0);
}
