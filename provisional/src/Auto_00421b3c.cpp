// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t FUN_003f0bb8(void* arg0);
void* FUN_00105500(uint32_t arg0, uint32_t arg1);
void* FUN_004223c4(void* arg0, uint32_t arg1);
void FUN_003f0c08(void* arg0, void* arg1);
extern "C" void Auto_00421b3c(uint8_t* arg0, uint32_t arg1) __asm__("Auto_00421b3c");
extern "C" void Auto_00421b3c(uint8_t* arg0, uint32_t arg1) {
uint8_t* v6 = *(uint8_t**)(arg0 + 0x20);
uint32_t t = FUN_003f0bb8(v6);
uint8_t* v4 = (uint8_t*)FUN_00105500(0x184, t);
if (v4 != 0) {
    uint32_t t2 = FUN_003f0bb8(v6);
    v4 = (uint8_t*)FUN_004223c4(v4, t2);
}
FUN_003f0c08(v6, v4);
*(uint32_t*)(v4 + 0x20) = arg1;
}
