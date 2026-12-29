// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern const uint8_t DAT_00226040;
extern const uint8_t DAT_00226044;
extern const uint8_t DAT_00226048;
extern const uint8_t DAT_0022604c;
uint32_t FUN_00242f0c(void* arg0);
void* FUN_00240c90(void* arg0, void* arg1);
void* FUN_001ac42c(void* arg0, void* arg1);
void* FUN_00236f28(void* arg0);
void* FUN_00236f84(void* arg0);
void FUN_001fcab0(void* arg0, void* arg1);
void FUN_00242d80(void* arg0, const void* arg1);
extern "C" void* Auto_00225f3c(void* arg0, void* arg1, void* arg2, uint8_t* arg3, void* arg4) __asm__("Auto_00225f3c");
extern "C" void* Auto_00225f3c(void* arg0, void* arg1, void* arg2, uint8_t* arg3, void* arg4) {
uint32_t kind = (uint16_t)FUN_00242f0c(arg1);
uint8_t* t0 = *(uint8_t**)((uint8_t*)arg4 + 0x70);
uint8_t* t1 = *(uint8_t**)(t0 + 0x28);
void* fp_val = *(void**)(t1 + 0x0c);
void* sl_val = *(void**)(t1 + 0x10);
uint8_t local[0x24];
if (kind != 1) {
    *(const void**)(local + 0x0c) = &DAT_00226040;
    void* res = FUN_00240c90(local, local + 0x0c);
    return FUN_001ac42c(arg0, res);
}
*(const void**)local = &DAT_00226044;
local[4] = 0;
void* obj = FUN_00236f28(local + 0x18);
*(const void**)((uint8_t*)obj - 0x18) = &DAT_00226048;
*(uint32_t*)((uint8_t*)obj - 0x10) = 0;
*(uint32_t*)((uint8_t*)obj - 0x0c) = 0;
*(uint32_t*)((uint8_t*)obj - 8) = 0;
*(uint32_t*)((uint8_t*)obj - 4) = 0;
*(uint32_t*)((uint8_t*)obj + 8) = 0;
FUN_001fcab0(arg1, local);
if (*((uint8_t*)arg1 + 4) == 0) {
    void* vptr = *(void**)arg0;
    void (*fn)(void*, void*, void*, void*) = *(void (**)(void*, void*, void*, void*))((uint8_t*)vptr + 0x60);
    fn(arg0, fp_val, sl_val, local);
    FUN_00242d80(arg2, &DAT_0022604c);
    *arg3 = 1;
}
*(const void**)local = &DAT_00226044;
return FUN_00236f84(local + 0x18);
}
