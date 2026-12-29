// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_00341cd4(uint8_t* arg0);
int32_t FUN_00497ad4(uint8_t* arg0);
extern "C" void Auto_0033c67c(uint32_t* arg0, uint8_t* arg1, uint8_t* arg2, uint32_t arg3, uint8_t arg4) __asm__("Auto_0033c67c");
extern "C" void Auto_0033c67c(uint32_t* arg0, uint8_t* arg1, uint8_t* arg2, uint32_t arg3, uint8_t arg4) {
uint8_t buf8[8];
uint8_t tmp8[8];
uint8_t out8[8];
uint8_t inbuf[0x200];
uint32_t local218 = 0;
uint32_t sp0[2];
FUN_00341cd4(buf8);
*(uint8_t**)(arg1 + 4) = arg2;
*(uint8_t*)(arg1 + 0x10) = arg4;
sp0[0] = 0x200;
sp0[1] = arg3;
{
    uint8_t* vt = *(uint8_t**)arg2;
    ((void (*)(uint8_t*, uint8_t*, uint32_t*, uint8_t*, uint32_t, uint32_t))*(void**)(vt + 0x10))(out8, arg2, &local218, inbuf, sp0[0], sp0[1]);
}
*(uint32_t*)buf8 = *(uint32_t*)out8;
*(uint32_t*)(buf8 + 4) = *(uint32_t*)(out8 + 4);
if (FUN_00497ad4(buf8) != 0) {
    uint8_t* vt2 = *(uint8_t**)arg1;
    ((void (*)(uint8_t*, uint8_t*, uint8_t*, uint32_t))*(void**)(vt2 + 0x08))(tmp8, arg1, inbuf, (uint32_t)*(uint8_t*)(arg1 + 0x10));
    *(uint32_t*)buf8 = *(uint32_t*)tmp8 | *(uint32_t*)buf8;
    *(uint32_t*)(buf8 + 4) = *(uint32_t*)(tmp8 + 4) | *(uint32_t*)(buf8 + 4);
    if (FUN_00497ad4(buf8) != 0) {
        *(uint8_t*)(arg1 + 0x11) = 1;
    } else {
        *(uint8_t**)(arg1 + 4) = 0;
    }
} else {
    *(uint8_t**)(arg1 + 4) = 0;
}
arg0[0] = *(uint32_t*)buf8;
arg0[1] = *(uint32_t*)(buf8 + 4);
}
