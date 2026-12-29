// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* DAT_004AFE70;
extern int32_t FUN_00483F50(void* arg0, void* arg1);
extern void FUN_003DED8C(void* arg0);
extern void* FUN_003DE8C8(void* arg0, void* arg1);
extern void* FUN_00357688(void* arg0);
extern void FUN_003DF468(void* arg0, void* arg1);
extern "C" void Auto_004afe04(void* arg0, void* arg1, void* arg2) __asm__("Auto_004afe04");
extern "C" void Auto_004afe04(void* arg0, void* arg1, void* arg2) {
uint8_t local[20];
uint8_t* base = (uint8_t*)arg0 - 0x18;
*(uintptr_t*)(local + 12) = (uintptr_t)DAT_004AFE70;
if (FUN_00483F50(arg1, (void*)(local + 12)) != 0) {
    *(uint32_t*)(base + 0x14) = 2;
    return;
}
FUN_003DED8C((void*)local);
{
    void* r = FUN_003DE8C8((void*)local, arg2);
    r = FUN_00357688(r);
    FUN_003DF468(r, (void*)local);
}
return;
}
