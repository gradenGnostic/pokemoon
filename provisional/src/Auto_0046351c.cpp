// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t DAT_00463570;
extern void FUN_00108a70(void* arg0, uint32_t arg1);
extern void FUN_002fec20(void* arg0, void* arg1, uint32_t arg2);
extern "C" bool Auto_0046351c(void* arg0, void* arg1, uint32_t arg2, uint8_t arg3) __asm__("Auto_0046351c");
extern "C" bool Auto_0046351c(void* arg0, void* arg1, uint32_t arg2, uint8_t arg3) {
uint8_t* base = (uint8_t*)arg0;
uint32_t n = arg2;
if ((n - 1) >= DAT_00463570) {
    return false;
}
*(uint8_t*)(base + 0x430) = arg3;
*(uint32_t*)(base + 0x428) = n;
{
    void* dst = (void*)(base + 0x432);
    FUN_00108a70(dst, 0x400);
    FUN_002fec20(dst, arg1, n);
}
return true;
}
