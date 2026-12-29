// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_001076a8(void*);
void FUN_00107730(void*);
void FUN_001176b0(uint32_t);
void FUN_00170a48(void*,uint32_t);
extern "C" bool Auto_0053dee0(uint8_t* arg0, uint32_t arg1) __asm__("Auto_0053dee0");
extern "C" bool Auto_0053dee0(uint8_t* arg0, uint32_t arg1) {
uint8_t* r4 = arg0;
uint8_t* r5 = arg0 + 0x14;
uint32_t r6 = arg1;
FUN_001076a8(r5);
uint32_t v28 = *(uint32_t*)(r4 + 0x28);
uint32_t v20 = *(uint32_t*)(r4 + 0x20);
if (v20 <= v28) {
    FUN_00107730(r5);
    return false;
}
uint32_t v24 = *(uint32_t*)(r4 + 0x24);
FUN_001176b0(v28 + v24);
uint32_t* arr = *(uint32_t**)r4;
arr[v20] = r6;
*(uint32_t*)(r4 + 0x28) = v28 + 1;
if (*(int32_t*)(r4 + 0x2c) > 0) {
    FUN_00170a48(r4 + 4, 1);
}
FUN_00107730(r5);
return true;
}
