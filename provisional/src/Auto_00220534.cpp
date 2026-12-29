// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void FUN_00230010(int32_t,uint32_t);
extern void FUN_001b9e24(int32_t,uint32_t*,uint32_t*,uint32_t);
extern uint32_t DAT_00220594[2];
extern uint32_t DAT_0022059c;
extern "C" void Auto_00220534(int32_t arg0) __asm__("Auto_00220534");
extern "C" void Auto_00220534(int32_t arg0) {
uint32_t** pp = (uint32_t**)(void*)(uintptr_t)((uint32_t)arg0 + 0x68u);
uint32_t* p = pp ? *pp : 0;
uint32_t r = 0;
if (p) r = *(uint32_t*)((uint8_t*)p + 0x94);
uint8_t b = 0;
if (r) b = *(uint8_t*)((uint8_t*)r + 0x22);
if (r != 0 && b != 5) {
    FUN_00230010(arg0, 0x64u);
    return;
}
uint32_t buf[4];
buf[0] = DAT_0022059c;
buf[1] = DAT_00220594[0];
buf[2] = DAT_00220594[1];
buf[3] = 0x220598u;
FUN_001b9e24(arg0, buf, buf + 1, DAT_00220594[0]);
}
