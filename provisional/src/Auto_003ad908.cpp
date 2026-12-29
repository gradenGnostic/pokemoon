// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint8_t* DAT_003ad9d0;
extern void** DAT_003ad9d4;
void* FUN_003ad9d8(uintptr_t arg0);
void FUN_001076a8(void* arg0);
float FUN_0049b974(void* arg0, uint32_t arg1);
void FUN_00107730(void* arg0);
void FUN_003aad50(void* arg0, uint32_t arg1, float arg2);
extern "C" void Auto_003ad908(int32_t arg0, uint32_t arg1, float arg2) __asm__("Auto_003ad908");
extern "C" void Auto_003ad908(int32_t arg0, uint32_t arg1, float arg2) {
void* r6 = FUN_003ad9d8((uint32_t)arg0);
FUN_001076a8(r6);
uint8_t* entry = DAT_003ad9d0 + ((int32_t)arg0 * 24);
uint32_t r7 = *(uint32_t*)entry;
if (arg1 != 0) {
    *(uint32_t*)(entry + 0x0c) = arg1;
    *(uint32_t*)(entry + 0x04) = 1;
    *(uint32_t*)(entry + 0x08) = 0;
    void* r5v = FUN_003ad9d8(1);
    FUN_001076a8(r5v);
    float s17 = FUN_0049b974(*DAT_003ad9d4, r7);
    FUN_00107730(r5v);
    *(float*)(entry + 0x10) = s17;
    *(float*)(entry + 0x14) = arg2;
    FUN_00107730(r6);
    return;
}
void* r5v = FUN_003ad9d8((uintptr_t)DAT_003ad9d0);
FUN_001076a8(r5v);
FUN_003aad50(*DAT_003ad9d4, r7, arg2);
FUN_00107730(r5v);
*(uint32_t*)(entry + 0x04) = 0;
FUN_00107730(r6);
}
