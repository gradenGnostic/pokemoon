// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void FUN_047faf4(void*, int32_t, int32_t, int32_t);
extern "C" void Auto_00200bc4(void* arg0, uint32_t arg1, int32_t arg2, int32_t arg3) __asm__("Auto_00200bc4");
extern "C" void Auto_00200bc4(void* arg0, uint32_t arg1, int32_t arg2, int32_t arg3) {
FUN_047faf4(arg0, arg2 + 0x90, arg2, arg3);
}
