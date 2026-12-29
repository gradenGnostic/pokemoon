// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t DAT_001f4330;
extern uintptr_t DAT_001f4334;
extern uint8_t DAT_001f4338[];
int32_t FUN_00588d30(void*);
void FUN_00230010(int32_t, uint32_t);
void FUN_001b9e24(int32_t, void*);
extern "C" void Auto_001f426c(int32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) __asm__("Auto_001f426c");
extern "C" void Auto_001f426c(int32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) {
int32_t r4 = arg0;
*(uint8_t*)((uintptr_t)r4 + 0x68) = 1;
uint8_t* r5 = (uint8_t*)r4 + 0x78;
if (FUN_00588d30(r5)) {
    void* p = *(void**)(r5 + 4);
    uint8_t x = *(uint8_t*)((uintptr_t)p + 0x98);
    if (x == 1) {
        FUN_00230010(r4, 0x32);
        return;
    }
}
r5 = (uint8_t*)r4 + 0x78;
if (FUN_00588d30(r5)) {
    void* p = *(void**)(r5 + 4);
    uint8_t x = *(uint8_t*)((uintptr_t)p + 0x98);
    uint32_t buf[4];
    buf[0] = DAT_001f4330;
    uintptr_t base = DAT_001f4334;
    uint32_t* t;
    if (x == 3) t = (uint32_t*)(base + 0x290);
    else t = (uint32_t*)(base + 0x210);
    buf[1] = t[0];
    buf[2] = t[1];
    buf[3] = (uint32_t)(uintptr_t)DAT_001f4338;
    FUN_001b9e24(r4, buf);
}
}
