// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern const uint8_t g_typeAffinityTable[];
extern "C" int32_t Auto_00314074(int32_t arg0, uint32_t arg1, int32_t arg2) __asm__("_ZN3pml6battle12TypeAffinity12CalcAffinityEhhb");
extern "C" int32_t Auto_00314074(int32_t arg0, uint32_t arg1, int32_t arg2) {
if (arg0 == 18 || arg1 == 18) return 7;
uint8_t v = g_typeAffinityTable[arg0 * 18 + arg1];
if (v == 0) {
    if (arg2 == 0) return 0;
    return 8;
}
if (v == 2) {
    if (arg2 == 0) return 6;
    return 8;
}
if (v == 4) return 7;
if (v == 8) {
    if (arg2 == 0) return 8;
    return 6;
}
return 0;
}
