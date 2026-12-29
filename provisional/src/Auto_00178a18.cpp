// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
int32_t FUN_00178998(void);
void FUN_00177c58(void* arg0);
void FUN_00280db4(void* arg0, void* arg1, int32_t arg2, int32_t* arg3, int32_t* arg4, int32_t* arg5);
void FUN_00177ca4(void* arg0, void* arg1, void* arg2, int32_t arg3, int32_t arg4);
int32_t FUN_00105db0(uint32_t arg0);
int32_t FUN_001081f8(void);
void FUN_00280ce0(void* arg0);
extern uint8_t* PTR_00178B44;
extern "C" int32_t Auto_00178a18(void* arg0, void* arg1) __asm__("Auto_00178a18");
extern "C" int32_t Auto_00178a18(void* arg0, void* arg1) {
int32_t local_8 = -1;
int32_t local_c = -1;
int32_t local_10 = -1;
int32_t local_14 = -1;
(void)local_14;
if (FUN_00178998() != 0) {
    return 0;
}
FUN_00177c58((uint8_t*)arg0 + 0xc);
{
    void* p = *(void**)((uint8_t*)(*(void**)arg0) + 4);
    FUN_00280db4(p, arg1, 1, &local_8, &local_10, &local_c);
}
if (local_8 <= 0) {
    return 0;
}
{
    int16_t h_e = *(int16_t*)((uint8_t*)arg1 + 0xe);
    int16_t h_c = *(int16_t*)((uint8_t*)arg1 + 0xc);
    FUN_00177ca4((uint8_t*)arg0 + 0xc, (uint8_t*)arg1 + 0xc, (uint8_t*)arg1 + 0xe, (int32_t)h_c, (int32_t)h_e);
}
if (*(uint8_t*)((uint8_t*)arg0 + 0x30) != 0) {
    *(uint32_t*)((uint8_t*)arg0 + 8) = *(uint32_t*)arg1;
    *(uint8_t*)((uint8_t*)arg0 + 0x30) = 0;
}
{
    uint32_t v = *(uint32_t*)arg1 & ~0x2000u;
    *(uint32_t*)arg1 = v;
    uint32_t prev = *(uint32_t*)((uint8_t*)arg0 + 8);
    *(uint32_t*)((uint8_t*)arg1 + 4) = v & ~prev;
    uint32_t cleared = prev & ~v;
    *(uint32_t*)((uint8_t*)arg1 + 8) = cleared;
    if (FUN_00105db0(cleared) != 0) {
        if (FUN_001081f8() == 0) {
            *(uint32_t*)arg1 = 0;
            *(uint32_t*)((uint8_t*)arg1 + 8) = 0;
            *(uint32_t*)((uint8_t*)arg1 + 4) = 0;
            *(int16_t*)((uint8_t*)arg1 + 0xc) = 0;
            *(int16_t*)((uint8_t*)arg1 + 0xe) = 0;
        }
    }
}
*(uint32_t*)((uint8_t*)arg0 + 8) = *(uint32_t*)arg1;
if (*PTR_00178B44 == 0) {
    FUN_00280ce0(arg1);
}
return 1;
}
