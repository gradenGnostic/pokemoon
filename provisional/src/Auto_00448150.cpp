// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern int32_t FUN_0013f1ec(uint8_t* arg0);
extern void FUN_00100260(uint8_t* arg0, const uint8_t* arg1, const uint8_t* arg2);
extern void FUN_00100ed0(uint8_t* arg0, uint8_t* arg1);
extern const uint8_t DAT_00448210[];
extern const uint8_t DAT_00448224[];
extern const uint8_t DAT_00448228[];
extern const uint8_t DAT_00448244[];
extern const uint8_t DAT_0044825c[];
extern uint32_t PTR_00448290;
extern "C" void Auto_00448150(uint8_t* arg0, uint8_t* arg1) __asm__("Auto_00448150");
extern "C" void Auto_00448150(uint8_t* arg0, uint8_t* arg1) {
int32_t v = FUN_0013f1ec(arg0);
const uint8_t* s2;
if (v == 1) {
    s2 = DAT_00448228;
} else if (v == 2) {
    s2 = DAT_0044825c;
} else if (v == 7) {
    s2 = DAT_00448244;
} else if (v == 8) {
    s2 = (const uint8_t*)(uintptr_t)PTR_00448290;
} else {
    s2 = DAT_00448210;
}
FUN_00100260(arg0 + 0x180, DAT_00448224, s2);
FUN_00100ed0(arg0 + 0x180, arg1);
}
