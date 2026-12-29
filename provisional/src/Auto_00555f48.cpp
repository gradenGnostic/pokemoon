// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_005567b0(uint8_t*, uint32_t*, uint32_t, uint32_t*, uint32_t);
extern "C" void Auto_00555f48(int32_t arg0, uint32_t* arg1, uint32_t arg2, uint32_t* arg3, uint32_t arg4) __asm__("Auto_00555f48");
extern "C" void Auto_00555f48(int32_t arg0, uint32_t* arg1, uint32_t arg2, uint32_t* arg3, uint32_t arg4) {
FUN_005567b0((uint8_t*)(uintptr_t)arg0 + 4, arg1, arg2, arg3, arg4);
}
