// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t DAT_003ee21c;
extern uint16_t DAT_003ee224[];
extern uint32_t DAT_003ee228;
extern "C" uint32_t Auto_003ee15c(uint32_t arg0, uint32_t arg1) __asm__("Auto_003ee15c");
extern "C" uint32_t Auto_003ee15c(uint32_t arg0, uint32_t arg1) {
if (arg1 >= 8U) {
    return 0;
}
uint32_t off = arg0 - 0xAC00U;
if (off < DAT_003ee21c) {
    uint32_t mod = off % 28U;
    uint32_t idx;
    if (arg1 == 5U) {
        idx = (mod == 0U || mod == 8U) ? 0U : 1U;
    } else {
        idx = (mod != 0U) ? 1U : 0U;
    }
    return (uint32_t)DAT_003ee224[idx * 8U + arg1];
}
uint32_t d = arg0 - 0x30U;
if (d > 9U) {
    return (uint32_t)DAT_003ee224[arg1];
}
uint32_t mask = (arg1 == 5U) ? 0x49U : DAT_003ee228;
uint32_t idx = (mask >> d) & 1U;
return (uint32_t)DAT_003ee224[idx * 8U + arg1];
}
