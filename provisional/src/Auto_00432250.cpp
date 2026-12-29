// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
int32_t FUN_00492d4c(void*, int32_t);
uint32_t FUN_0035be88(uint32_t, uint32_t, uint32_t, uint32_t);
uint32_t FUN_0049255c(void*);
void FUN_00432194(void*, uint32_t, uint32_t, uint32_t, uint32_t, int32_t);
void FUN_004320fc(void*, uint32_t, int32_t);
uint32_t FUN_00432024(void*, void*, void*);
uint32_t FUN_0031b6e4(void*);
void FUN_0031b9a0(void*, int32_t, uint32_t);
void FUN_00319e6c(void*, int32_t, int32_t);
uint32_t FUN_004920c4(void*, uint32_t);
extern "C" uint32_t Auto_00432250(void* arg0, void* arg1, uint32_t arg2, void* arg3) __asm__("Auto_00432250");
extern "C" uint32_t Auto_00432250(void* arg0, void* arg1, uint32_t arg2, void* arg3) {
if (FUN_00492d4c(arg0, 2) != 0) {
  return FUN_0035be88(0, 0, 0, 0);
}
uint32_t saved = FUN_0049255c(arg0);
FUN_00432194(arg0, 0, 0, 0, 0, 0);
FUN_004320fc(arg0, arg2, 1);
FUN_00432024(arg0, arg1, arg3);
uint32_t v = FUN_0031b6e4(arg0);
FUN_0031b9a0(arg0, 9, v);
FUN_00319e6c(arg0, 0x1F, 0x1F);
return FUN_004920c4(arg0, saved);
}
