// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_003ad9d8(void* arg0, void* arg1, void* arg2, uint32_t arg3);
void FUN_001076a8(void* arg0);
void* FUN_00107730(void* arg0);
void FUN_003a8f4c(void* arg0, uint32_t arg1, void* arg2, uint32_t arg3);
void FUN_003a8c58(void* arg0, void* arg1);
void FUN_003a8e38(void* arg0);
void FUN_003a8990(void* arg0, void* arg1);
void FUN_003a90f4(void* arg0, void* arg1);
void FUN_003a90b0(void* arg0);
void FUN_003a9050(void* arg0);
void FUN_003a8a14(void* arg0);
void FUN_003a8c98(void* arg0);
void FUN_003a8b6c(void* arg0, void* arg1);
void FUN_003a8df4(void* arg0);
extern uint8_t** DAT_003ACF00;
extern "C" void* Auto_003ace30(void* arg0, void* arg1, void* arg2, uint32_t arg3) __asm__("Auto_003ace30");
extern "C" void* Auto_003ace30(void* arg0, void* arg1, void* arg2, uint32_t arg3) {
void* r4 = FUN_003ad9d8(arg0, arg1, arg2, arg3);
FUN_001076a8(r4);
uint8_t* base = *DAT_003ACF00;
if (*(void**)(base + 0x20) != arg0) {
    FUN_003a8f4c(base, arg3, arg0, 1);
    FUN_003a8c58(base, arg1);
    FUN_003a8e38(base);
    FUN_003a8990(base, arg0);
    FUN_003a90f4(base, arg0);
    FUN_003a90b0(base);
    FUN_003a9050(base);
    FUN_003a8a14(base);
    FUN_003a8c98(base);
    FUN_003a8990(base, arg0);
    FUN_003a8b6c(base, arg2);
    FUN_003a8e38(base);
    FUN_003a8c98(base);
    FUN_003a8df4(base);
}
return FUN_00107730(r4);
}
