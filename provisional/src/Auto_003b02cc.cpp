// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_00108a70(uint8_t* arg0, uint32_t arg1);
extern uint32_t g_003B0380;
extern uint32_t g_003B0384;
extern "C" uint32_t Auto_003b02cc(uint8_t* arg0, uint8_t* arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4) __asm__("Auto_003b02cc");
extern "C" uint32_t Auto_003b02cc(uint8_t* arg0, uint8_t* arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4) {
uint8_t* p;
uint32_t needed;
*(uint8_t**)arg0 = arg1;
*(uint32_t*)(arg0 + 4) = arg2;
if (arg1 == 0 || arg2 == 0) {
    return 1;
}
needed = (arg4 + (arg3 << 4) + 0x37) & ~0x1Fu;
if (needed > arg2) {
    return 0;
}
FUN_00108a70(arg1, arg2);
p = *(uint8_t**)arg0;
*(uint32_t*)(p + 8) = 0;
*(uint32_t*)(p + 12) = 0;
*(uint32_t*)(p + 16) = 0;
*(uint32_t*)(p + 20) = 0;
*(uint32_t*)(p + 4) = g_003B0384;
*(uint32_t*)(p + 0) = g_003B0380;
*(uint16_t*)(p + 8) = (uint16_t)arg3;
*(uint16_t*)(p + 0x16) = (uint16_t)(arg4 + 0x18);
if ((int32_t)arg3 > 0) {
    uint32_t j = 0;
    do {
        uint8_t* e = p + *(uint16_t*)(p + 0x16) + (j << 4);
        *(uint32_t*)(e + 0) = 0;
        *(uint32_t*)(e + 4) = 0;
        *(uint32_t*)(e + 8) = 0;
        *(uint32_t*)(e + 12) = 0x800000u;
        j++;
    } while ((int32_t)j < (int32_t)arg3);
}
return 1;
}
