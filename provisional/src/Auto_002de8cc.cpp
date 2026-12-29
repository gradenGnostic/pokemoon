// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_0048d374(void* arg0);
void FUN_003113f4(void* arg0, void* arg1, uint32_t arg2, void* arg3, uint32_t arg4, uint32_t arg5);
void FUN_002d8fbc(uint8_t* arg0, uint32_t arg1);
extern "C" void Auto_002de8cc(uint8_t* arg0, uint8_t arg1) __asm__("Auto_002de8cc");
extern "C" void Auto_002de8cc(uint8_t* arg0, uint8_t arg1) {
void* t = FUN_0048d374(*(void**)(arg0 + 0xA4));
FUN_003113f4(t, *(void**)(arg0 + 0x90), (uint32_t)arg1, *(void**)(arg0 + 0x9C), 0x80, 0);
if (*(uint8_t**)(arg0 + 0xC8) != 0) {
    FUN_002d8fbc(*(uint8_t**)(arg0 + 0xC8), (uint32_t)arg1);
    return;
}
return;
}
