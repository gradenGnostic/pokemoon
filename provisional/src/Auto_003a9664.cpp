// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void** DAT_003a96f4;
extern uint32_t DAT_003a96f8;
extern void** DAT_003a96fc;
void* FUN_003ad9d8(void);
void FUN_001076a8(void);
int32_t FUN_0049fe80(void* arg0);
void FUN_003ab5bc(void* arg0, uint32_t arg1);
void FUN_003aaab8(void* arg0);
void FUN_003aad84(void* arg0, uint32_t arg1, uint32_t arg2);
void FUN_003a8a58(void* arg0);
uint32_t FUN_00107730(void* arg0);
extern "C" uint32_t Auto_003a9664() __asm__("Auto_003a9664");
extern "C" uint32_t Auto_003a9664() {
void* saved = FUN_003ad9d8();
FUN_001076a8();
int32_t n = FUN_0049fe80(*DAT_003a96f4) - 1;
if (n >= 0) {
    do {
        FUN_003ab5bc(*DAT_003a96f4, 0);
        FUN_003aaab8(*DAT_003a96f4);
        n--;
    } while (n >= 0);
}
FUN_003ab5bc(*DAT_003a96f4, 0);
FUN_003aad84(*DAT_003a96f4, 0x30000, 0);
FUN_003aad84(*DAT_003a96f4, DAT_003a96f8, 0);
FUN_003a8a58(*DAT_003a96fc);
return FUN_00107730(saved);
}
