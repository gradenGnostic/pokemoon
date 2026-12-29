// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t FUN_00474b88(void* arg0);
uint32_t FUN_00158afc(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3);
extern "C" uint32_t Auto_001592a0(void* arg0, uint32_t arg1, uint32_t arg2) __asm__("Auto_001592a0");
extern "C" uint32_t Auto_001592a0(void* arg0, uint32_t arg1, uint32_t arg2) {
uint32_t v;
uint32_t a0;
uint32_t a2;
uint32_t a3;
if (arg2 != 0) {
    return 50;
}
v = FUN_00474b88((uint8_t*)arg0 + 0x5D0);
if (v == 7) {
    a0 = 0;
    a2 = 0;
} else if (v == 8) {
    a0 = 1;
    a2 = 10;
} else if (v == 9) {
    a0 = 2;
    a2 = 20;
} else if (v == 10) {
    a0 = 3;
    a2 = 20;
} else {
    a0 = 0;
    a2 = 0;
}
if ((a0 == 0) || (a0 == 1) || (a0 == 2)) {
    a3 = 20;
} else if (a0 == 3) {
    a3 = 30;
} else {
    a2 = 0;
    a3 = 0;
}
return FUN_00158afc(arg0, arg1, a2, a3);
}
