// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* FUN_00253c18(void* arg0, uint32_t arg1);
extern void FUN_00250f58(void* arg0, uint32_t arg1, uint32_t arg2, void* arg3, uint32_t arg4, uint32_t arg5);
extern void* FUN_00250e2c(void* arg0, uint32_t arg1);
extern void FUN_00250f3c(void* arg0, void* arg1, uint32_t arg2);
extern void FUN_00250e38(void* arg0);
extern uint32_t FUN_00251a18(void* arg0, void* arg1, void* arg2);
extern uint32_t g_00255ff0;
extern "C" uint32_t Auto_00255f58(void* arg0, void* arg1) __asm__("Auto_00255f58");
extern "C" uint32_t Auto_00255f58(void* arg0, void* arg1) {
uint8_t* p1 = (uint8_t*)arg0;
uint8_t* p2 = (uint8_t*)arg1;
uint8_t* r4 = p2 + 0x500;
uint8_t buf[0x5F4];
void* r3 = FUN_00253c18(*(void**)(p1 + 0x1198), (uint32_t)*(uint16_t*)(r4 + 0xE6));
if (r3 == 0) {
    return g_00255ff0;
}
{
    uint32_t s0 = (uint32_t)*(uint8_t*)(p2 + 0x5E3);
    uint32_t s1 = (uint32_t)*(uint16_t*)(r4 + 0xE0);
    FUN_00250f58(buf + 8, (uint32_t)*(uint8_t*)(p2 + 0x5E2), (uint32_t)*(uint16_t*)(r4 + 0xE4), r3, s0, s1);
    {
        void* t = FUN_00250e2c(p2, 0);
        FUN_00250f3c(buf + 8, t, s1);
    }
    FUN_00250e38(buf + 8);
    return FUN_00251a18(p1, p1 + 0x119C, buf + 8);
}
}
