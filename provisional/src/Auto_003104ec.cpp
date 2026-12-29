// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_0035be88(uint32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3);
uint32_t FUN_004993e8(void* arg0, uint32_t arg1);
uint16_t* FUN_00499490(void* arg0, uint32_t arg1);
uint16_t* FUN_00499468(void* arg0, uint32_t arg1);
uint32_t FUN_004995f4(void* arg0, uint32_t arg1);
uint32_t FUN_00499a98(void* arg0, void* arg1, uint32_t arg2, void* arg3);
void* FUN_004993a4(void* arg0, uint32_t arg1);
uint32_t FUN_004993c0(void* arg0, uint32_t arg1);
uint32_t FUN_0035282c(void* arg0, void* arg1, void* arg2, uint32_t arg3, uint32_t arg4, void* arg5, uint32_t arg6, uint32_t arg7, uint32_t arg8);
void FUN_003104ec(void* arg0, void* arg1, void* arg2, uint32_t arg3, uint32_t* arg4, void* arg5, uint32_t arg6);
extern "C" void Auto_003104ec(void* arg0, void* arg1, void* arg2, uint32_t arg3, uint32_t* arg4, void* arg5, uint32_t arg6) __asm__("Auto_003104ec");
extern "C" void Auto_003104ec(void* arg0, void* arg1, void* arg2, uint32_t arg3, uint32_t* arg4, void* arg5, uint32_t arg6) {
if (arg6 >= 4U) {
    FUN_0035be88(0U, 0U, 0U, 0U);
    return;
}
uint8_t* base = (uint8_t*)arg0;
void* obj = *(void**)(base + 0x3C);
uint32_t count = FUN_004993e8(obj, arg3);
if (count == 0U) {
    return;
}
uint16_t* arrA = FUN_00499490(obj, arg3);
uint16_t* arrB = FUN_00499468(obj, arg3);
uint32_t depthNext = arg6 + 1U;
for (uint32_t i = 0U; i < count; i++) {
    uint16_t key = arrA[i];
    uint32_t value;
    if (arg5 == 0) {
        value = FUN_004995f4(arg1, (uint32_t)key);
    } else {
        value = FUN_00499a98(arg1, arg5, (uint32_t)key, arg2);
    }
    uint16_t bval = arrB[i];
    void* child = FUN_004993a4(obj, (uint32_t)bval);
    if (child != 0) {
        uint32_t c0 = FUN_004993c0(obj, (uint32_t)bval);
        *arg4 = FUN_0035282c(*(void**)(base + 4), arg1, arg2, *arg4, c0, child, value, 0U, 1U);
    }
    FUN_003104ec(arg0, arg1, arg2, (uint32_t)bval, arg4, (void*)(uintptr_t)value, depthNext);
}
}
