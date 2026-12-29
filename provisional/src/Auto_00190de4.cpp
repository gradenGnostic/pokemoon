// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void FUN_2389c4(void* arg0);
extern void FUN_2386bc(void* arg0, void* arg1);
extern void FUN_238b34(void* arg0);
extern void FUN_2387b8(void* arg0, void* arg1);
extern void FUN_23860c(void* arg0);
extern uint32_t FUN_543010(void* arg0);
extern void* FUN_190a78(void* arg0, int32_t arg1, uint32_t arg2);
extern void FUN_1a9018(void* arg0, uint32_t arg1, void* arg2, void* arg3, uint32_t arg4);
extern void* FUN_240c90(void* arg0, const void* arg1);
extern void FUN_483fb0(void* arg0);
extern uint8_t DAT_00190f08;
extern void* DAT_00190f0c;
extern uint8_t DAT_00190f10;
extern uint32_t DAT_00190f14;
extern uint32_t DAT_00190f18;
extern "C" void Auto_00190de4(void* arg0, void* arg1, void* arg2) __asm__("Auto_00190de4");
extern "C" void Auto_00190de4(void* arg0, void* arg1, void* arg2) {
uint8_t local_60[0x60];
uint8_t* a1 = (uint8_t*)arg1;
uint32_t p0;
uint32_t kind;
__builtin_memcpy(&p0, a1 + 0x10, sizeof(uint32_t));
__builtin_memcpy(&kind, (uint8_t*)(uintptr_t)p0 + 0x10, sizeof(uint32_t));
if (kind == 4) {
    uint32_t v = DAT_00190f18;
    __builtin_memcpy(local_60, &v, sizeof(uint32_t));
    FUN_240c90(arg0, local_60);
    return;
}
FUN_2389c4(local_60 + 0x10);
FUN_2386bc(a1 + 8, local_60 + 0x10);
FUN_238b34(local_60 + 0x10);
uint32_t r2 = 0;
if (DAT_00190f08 != 0) {
    r2 = FUN_543010(DAT_00190f0c);
}
void* r0 = FUN_190a78(&DAT_00190f10, 4, r2);
uint32_t f24;
__builtin_memcpy(&f24, (uint8_t*)r0 + 0x24, sizeof(uint32_t));
uint32_t f50;
__builtin_memcpy(&f50, a1 + 0x50, sizeof(uint32_t));
FUN_1a9018(local_60 + 4, f24, arg2, a1 + 8, f50);
uint32_t tmp50 = DAT_00190f14;
__builtin_memcpy(local_60 + 0x50, &tmp50, sizeof(uint32_t));
void* p54 = FUN_240c90(local_60 + 0x54, local_60 + 0x50);
uint32_t v1;
uint32_t v2;
__builtin_memcpy(&v1, local_60 + 4, sizeof(uint32_t));
__builtin_memcpy(&v2, p54, sizeof(uint32_t));
if (v1 != v2) {
    a1[0x41] = 0;
    FUN_23860c(a1 + 8);
    uint32_t zero = 0;
    __builtin_memcpy(a1 + 0x50, &zero, sizeof(uint32_t));
    FUN_483fb0(local_60 + 4);
} else {
    FUN_2389c4(local_60 + 0x10);
    FUN_2387b8(a1 + 8, local_60 + 0x10);
    FUN_238b34(local_60 + 0x10);
}
__builtin_memcpy(arg0, local_60 + 4, 12);
}
