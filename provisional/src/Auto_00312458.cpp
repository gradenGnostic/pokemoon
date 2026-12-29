// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint8_t* PTR_003124B4;
uint32_t FUN_003F0BB8(void* arg0);
void* FUN_00105500(uint32_t arg0, uint32_t arg1);
void* FUN_00312818(void* arg0, uint32_t arg1);
void FUN_003F0C08(void* arg0, void* arg1);
extern "C" void* Auto_00312458(uint8_t* arg0, uint32_t arg1, uint8_t arg2) __asm__("Auto_00312458");
extern "C" void* Auto_00312458(uint8_t* arg0, uint32_t arg1, uint8_t arg2) {
uint8_t* g = PTR_003124B4;
*(uint32_t*)(g + 4) = arg1;
*g = arg2;
void* r5 = *(void**)(arg0 + 0x20);
uint32_t t = FUN_003F0BB8(r5);
void* r4 = FUN_00105500(0x24C, t);
if (r4 != 0) {
    uint32_t t2 = FUN_003F0BB8(r5);
    r4 = FUN_00312818(r4, t2);
}
FUN_003F0C08(r5, r4);
return r4;
}
