// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_00105b38(uint32_t, uint32_t, uint32_t);
void FUN_0016b714(uint32_t*, uint32_t*, uint32_t, uint32_t);
extern "C" void Auto_0016a298(uint32_t* arg0, uint32_t* arg1, uint32_t arg2, int32_t arg3) __asm__("Auto_0016a298");
extern "C" void Auto_0016a298(uint32_t* arg0, uint32_t* arg1, uint32_t arg2, int32_t arg3) {
if (*(uint32_t*)((uint8_t*)arg0 + 4) == 0) FUN_00105b38(*(const uint32_t*)(uintptr_t)0x0016A2E0, 0x0016A2C0u, arg2);
uint32_t __field = *(uint32_t*)((uint8_t*)arg0 + 4);
uint32_t __local = __field;
FUN_0016b714(&__local, arg1, arg2, (uint32_t)arg3);
}
