// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint8_t* FUN_003f0bb8(uint8_t* arg0);
uint8_t* FUN_00105500(uint32_t arg0, uint8_t* arg1);
uint8_t* FUN_0042820c(uint8_t* arg0, uint8_t* arg1);
void FUN_003f0c08(uint8_t* arg0, uint8_t* arg1);
extern "C" void Auto_00427ea4(uint8_t* arg0, uint32_t arg1) __asm__("Auto_00427ea4");
extern "C" void Auto_00427ea4(uint8_t* arg0, uint32_t arg1) {
uint8_t* v0 = *(uint8_t**)(arg0 + 0x20);
uint8_t* v1 = FUN_00105500(0x11c, FUN_003f0bb8(v0));
if (v1 != 0) {
    v1 = FUN_0042820c(v1, FUN_003f0bb8(v0));
}
FUN_003f0c08(v0, v1);
*(uint32_t*)(v1 + 0x20) = arg1;
}
