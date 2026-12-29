// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_0035a248(uint8_t*, int32_t, int32_t);
void FUN_0051afa8(uint8_t*, void*);
extern uint32_t DAT_0015a8d0;
extern "C" void Auto_0015a8b0(uint8_t* arg0, int32_t arg1, int32_t arg2) __asm__("Auto_0015a8b0");
extern "C" void Auto_0015a8b0(uint8_t* arg0, int32_t arg1, int32_t arg2) {
FUN_0035a248(arg0, arg1, arg2);
*(uint8_t**)(arg0 + 0x48) = arg0;
FUN_0051afa8(arg0, (void*)(uintptr_t)DAT_0015a8d0);
}
