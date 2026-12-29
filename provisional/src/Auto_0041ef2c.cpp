// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_003f0bb8(void*);
void* FUN_00105500(uint32_t, void*);
void* FUN_0041f614(void*, void*);
void FUN_003f0c08(void*, void*);
extern "C" void Auto_0041ef2c(void* arg0, uint32_t* arg1) __asm__("Auto_0041ef2c");
extern "C" void Auto_0041ef2c(void* arg0, uint32_t* arg1) {
void* r6 = *(void**)((uint8_t*)arg0 + 0x20);
void* tmp = FUN_003f0bb8(r6);
void* r4 = FUN_00105500(0x228u, tmp);
if (r4 != (void*)0) {
    tmp = FUN_003f0bb8(r6);
    r4 = FUN_0041f614(r4, tmp);
}
FUN_003f0c08(r6, r4);
*(uint32_t*)((uint8_t*)r4 + 0x20) = *arg1;
}
