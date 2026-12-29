// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_002b2bf4(void* arg0);
void FUN_00106398(void* arg0);
uint32_t FUN_00106464(void* arg0, void* arg1, uint32_t arg2, void* arg3, uint32_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg7);
void FUN_00107750(uint32_t arg0, uint32_t arg1);
extern uint32_t DAT_002b2be4;
extern uint32_t DAT_002b2be8;
extern uint32_t DAT_002b2bec;
extern uint32_t DAT_002b2bf0;
extern "C" uint32_t Auto_002b2b28(void* arg0, uint32_t arg1, uint32_t* arg2) __asm__("Auto_002b2b28");
extern "C" uint32_t Auto_002b2b28(void* arg0, uint32_t arg1, uint32_t* arg2) {
uint8_t* self = (uint8_t*)arg0;
if (self[0x15] != 0) {
    FUN_002b2bf4((void*)self);
}
self[0x14] = 0;
FUN_00106398((void*)(self + 8));
uintptr_t tmp[5];
tmp[0] = (uintptr_t)self;
tmp[1] = 4;
tmp[2] = (uint32_t)DAT_002b2be8;
tmp[3] = (uint32_t)DAT_002b2bec;
tmp[4] = (uint32_t)DAT_002b2bf0;
uint32_t sum = arg2[0] + arg2[1];
uint32_t r5 = FUN_00106464((void*)self, (void*)&tmp[1], DAT_002b2be4, (void*)tmp, sum, arg1, 0xFFFFFFFFu, 0u);
if ((r5 & 0x7e00000u) != 0x600000u) {
    if ((r5 >> 31) != 0) {
        FUN_00107750(r5, 1u);
    }
}
uint32_t r0 = (r5 >> 31) ^ 1u;
if (r0 != 0) {
    self[0x15] = 1;
    r0 = 1;
}
return r0;
}
