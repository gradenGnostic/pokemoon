// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t DAT_0055079C;
extern uint32_t DAT_005507A0;
extern "C" void FUN_001b28c4(void*, uint32_t);
extern "C" void* FUN_001c9270(void*);
extern "C" void FUN_00233734(void*, void*);
extern "C" void* FUN_00233580(void*);
extern "C" void FUN_0017a54c(void*);
extern "C" void Auto_00550738(void* arg0, uint32_t arg1, uint32_t arg2, int32_t arg3) __asm__("Auto_00550738");
extern "C" void Auto_00550738(void* arg0, uint32_t arg1, uint32_t arg2, int32_t arg3) {
void* r4 = arg0;
*reinterpret_cast<uint32_t*>(r4) = DAT_0055079C;
FUN_001b28c4(r4, 0);
void* r0 = FUN_001c9270(reinterpret_cast<uint8_t*>(r4) + 0x2c);
r4 = reinterpret_cast<void*>(reinterpret_cast<uint8_t*>(r0) - 0x2c);
*reinterpret_cast<uint32_t*>(r4) = DAT_005507A0;
FUN_001b28c4(r4, 0);
uint32_t __zero = 0;
FUN_00233734(reinterpret_cast<uint8_t*>(r4) + 8, &__zero);
void* r0_2 = FUN_00233580(reinterpret_cast<uint8_t*>(r4) + 8);
FUN_0017a54c(reinterpret_cast<uint8_t*>(r0_2) - 8);
}
