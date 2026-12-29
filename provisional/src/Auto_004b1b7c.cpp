// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void** DAT_004B1BC0;
extern uint32_t FUN_0016BDE8(void* arg0);
extern uint8_t FUN_001670D4(void);
extern "C" int32_t Auto_004b1b7c(uint8_t* arg0) __asm__("Auto_004b1b7c");
extern "C" int32_t Auto_004b1b7c(uint8_t* arg0) {
uint8_t* base = arg0 - 4;
if (*(arg0 + 4) != 0) return 0;
{
    uint32_t v = FUN_0016BDE8(*DAT_004B1BC0);
    uint8_t flag = (uint8_t)(((v >> 31) ^ 1U) & 1U);
    uint8_t b;
    *(base + 8) = flag;
    if (flag != 0) b = 0;
    else b = FUN_001670D4();
    *(base + 9) = b;
}
return (int32_t)*(int8_t*)(base + 8);
}
