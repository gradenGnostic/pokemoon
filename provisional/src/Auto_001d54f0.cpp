// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t DAT_001d55a0;
extern uint32_t FUN_00236688(void* arg0, void* arg1, uint32_t arg2, void* arg3, void* arg4);
extern void FUN_001b62fc(void* arg0);
extern void FUN_001d4484(void* arg0, void* arg1);
extern void FUN_00232a64(void* arg0);
extern void FUN_001d47ec(void* arg0);
extern void FUN_00230010(void* arg0, uint32_t arg1);
extern "C" void Auto_001d54f0(void* arg0) __asm__("Auto_001d54f0");
extern "C" void Auto_001d54f0(void* arg0) {
uint8_t* self = (uint8_t*)arg0;
uint32_t local10 = 0;
uint32_t res = FUN_00236688(self + 0x19c, self + 0x18c, 0x10, &local10, self + 0x168);
if (res == DAT_001d55a0) {
    *(uint32_t*)(self + 0x2b8) = 0;
    FUN_001b62fc(self + 0x18c);
    FUN_001d4484(self, self + 0x18c);
    return;
}
uint32_t t[2];
FUN_00232a64(t);
uint32_t lo = *(uint32_t*)(self + 0x2d0);
uint32_t hi = *(uint32_t*)(self + 0x2d4);
if ((hi < t[1]) || (hi == t[1] && lo < t[0])) {
    *(uint32_t*)(self + 0x2b8) = *(uint32_t*)(self + 0x2b8) + 1;
    FUN_001d47ec(self);
    return;
}
FUN_00230010(self, 0x10);
}
