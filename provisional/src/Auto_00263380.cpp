// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void FUN_00108a70(void* dst, uint32_t n);
extern void FUN_002fec20(void* dst, const void* src, uint32_t n);
extern uint32_t FUN_00265d50(uint32_t code);
extern "C" uint32_t Auto_00263380(int32_t arg0, int32_t arg1, uint32_t* arg2, uint32_t arg3) __asm__("Auto_00263380");
extern "C" uint32_t Auto_00263380(int32_t arg0, int32_t arg1, uint32_t* arg2, uint32_t arg3) {
if (arg2 == 0) {
    return FUN_00265d50(9);
}
if (arg1 == 8) {
    uint32_t pad = (arg3 < 4) ? (4 - arg3) : 0;
    FUN_00108a70((uint8_t*)arg0 + arg3 + 0x10, pad);
    uint32_t n = (arg3 > 4) ? 4 : arg3;
    FUN_002fec20((uint8_t*)arg0 + 0x10, (const void*)arg2, n);
    return 0;
}
if (arg1 == 10) {
    ((uint8_t*)arg0)[8] = 0;
    uint32_t pad = (arg3 < 0x100) ? (0x100 - arg3) : 0;
    FUN_00108a70((uint8_t*)arg0 + arg3 + 0x1c, pad);
    uint32_t n = (arg3 > 0x100) ? 0x100 : arg3;
    FUN_002fec20((uint8_t*)arg0 + 0x1c, (const void*)arg2, n);
    return 0;
}
if (arg1 == 11) {
    ((uint8_t*)arg0)[8] = 1;
    uint32_t pad = (arg3 < 0x200) ? (0x200 - arg3) : 0;
    FUN_00108a70((uint8_t*)arg0 + arg3 + 0x1c, pad);
    uint32_t n = (arg3 > 0x200) ? 0x200 : arg3;
    FUN_002fec20((uint8_t*)arg0 + 0x1c, (const void*)arg2, n);
    return 0;
}
if (arg1 == 12) {
    ((uint8_t*)arg0)[8] = 2;
    *(uint32_t*)((uint8_t*)arg0 + 0x18) = *arg2;
    return 0;
}
return FUN_00265d50(0x1c);
}
