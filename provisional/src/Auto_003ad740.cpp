// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t FUN_003ad9d8(void* arg0);
void FUN_001076a8(void);
extern uint8_t* DAT_003ad7f0;
void FUN_003a8f4c(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3);
void FUN_003a8c58(void* arg0, void* arg1);
void FUN_003a8e38(void* arg0);
void FUN_003a88f0(void* arg0);
void FUN_003a90f4(void* arg0, void* arg1);
void FUN_003a90b0(void* arg0);
void FUN_003a9050(void* arg0);
void FUN_003a8a14(void* arg0);
void FUN_003a8b6c(void* arg0, void* arg1);
void FUN_003a8df4(void* arg0);
uint32_t FUN_00107730(uint32_t arg0);
extern "C" uint32_t Auto_003ad740(void* arg0, void* arg1, void* arg2) __asm__("Auto_003ad740");
extern "C" uint32_t Auto_003ad740(void* arg0, void* arg1, void* arg2) {
uint8_t** g = (uint8_t**)DAT_003ad7f0;
uint32_t r4 = FUN_003ad9d8(arg0);
FUN_001076a8();
uint8_t* obj = *g;
FUN_003a8f4c(obj, 0, 0, 1);
obj = *g;
FUN_003a8c58(obj, arg1);
obj = *g;
FUN_003a8e38(obj);
obj = *g;
if (*(uint32_t*)(obj + 0x28) == 0) {
    FUN_003a88f0(obj);
}
obj = *g;
FUN_003a90f4(obj, arg0);
obj = *g;
FUN_003a90b0(obj);
obj = *g;
FUN_003a9050(obj);
if (arg2 != 0) {
    obj = *g;
    FUN_003a8a14(obj);
    obj = *g;
    FUN_003a8b6c(obj, arg2);
    obj = *g;
    FUN_003a8e38(obj);
}
obj = *g;
FUN_003a8df4(obj);
return FUN_00107730(r4);
}
