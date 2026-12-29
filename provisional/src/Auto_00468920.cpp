// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t FUN_00465d6c(uint32_t);
void FUN_004681ac(void*);
extern "C" void Auto_00468920(void* arg0, int32_t arg1) __asm__("Auto_00468920");
extern "C" void Auto_00468920(void* arg0, int32_t arg1) {
int32_t r5 = 0;
switch (arg1) {
    case 0: r5 = 4; break;
    case 1: r5 = 5; break;
    case 2: r5 = 7; break;
    case 3: r5 = 6; break;
    default: return;
}
if (FUN_00465d6c((uint32_t)r5) == 0u) {
} else {
}
*(uint8_t*)((uint8_t*)arg0 + 9) = (uint8_t)r5;
FUN_004681ac(arg0);
}
