// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void FUN_003651c4(uint8_t* arg0, uint32_t arg1, uint32_t arg2);
extern uint32_t FUN_004126a4(uint8_t* arg0, uint32_t arg1, uint8_t* arg2);
extern void FUN_0036541c(uint8_t* arg0, uint32_t arg1, uint8_t* arg2, uint32_t arg3, uint32_t arg4);
extern void FUN_00361ad8(uint32_t arg0, uint8_t* arg1, uint32_t arg2);
extern void FUN_003657fc(uint8_t* arg0, uint32_t arg1, uint32_t arg2);
extern void FUN_00366228(uint8_t* arg0, uint32_t arg1, uint8_t* arg2, uint32_t arg3, uint32_t arg4);
extern "C" void Auto_004129f8(uint8_t* arg0, uint8_t* arg1, uint32_t arg2, uint32_t arg3) __asm__("Auto_004129f8");
extern "C" void Auto_004129f8(uint8_t* arg0, uint8_t* arg1, uint32_t arg2, uint32_t arg3) {
uint32_t tmp18[5];
uint32_t tmp4[5];
FUN_003651c4((uint8_t*)tmp18, *(uint32_t*)(arg0 + 4), *(uint32_t*)(arg0 + 8));
tmp4[0]=tmp18[0]; tmp4[1]=tmp18[1]; tmp4[2]=tmp18[2]; tmp4[3]=tmp18[3]; tmp4[4]=tmp18[4];
uint32_t s = FUN_004126a4(arg0, arg3, (uint8_t*)tmp4);
FUN_0036541c((uint8_t*)tmp18, *(uint32_t*)(arg0 + 4), arg1, *(uint32_t*)(arg0 + 8), s);
if (tmp18[1] != 0) {
    FUN_00361ad8(tmp18[1], arg1, arg3);
}
if (arg2 != 0) {
    FUN_003657fc((uint8_t*)tmp18, *(uint32_t*)(arg0 + 4), *(uint32_t*)(arg0 + 8));
    tmp4[0]=tmp18[0]; tmp4[1]=tmp18[1]; tmp4[2]=tmp18[2]; tmp4[3]=tmp18[3]; tmp4[4]=tmp18[4];
    s = FUN_004126a4(arg0, arg3, (uint8_t*)tmp4);
    FUN_00366228((uint8_t*)tmp18, *(uint32_t*)(arg0 + 4), arg1, *(uint32_t*)(arg0 + 8), s);
    if (tmp18[1] != 0) {
        FUN_00361ad8(tmp18[1], arg1, arg3);
    }
}
}
