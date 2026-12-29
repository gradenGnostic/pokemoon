// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t FUN_0016a8c8(uint32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3);
uint32_t FUN_0016b380(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3);
void FUN_0010820c(void);
extern "C" uint32_t Auto_001677b4(uint32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) __asm__("Auto_001677b4");
extern "C" uint32_t Auto_001677b4(uint32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) {
uint32_t local0;
local0 = FUN_0016a8c8(arg0, arg1, arg2, arg3);
uint32_t r = FUN_0016b380((void*)&local0, 0x1000u, arg0, arg1);
if ((r >> 31) != 0u) {
    FUN_0010820c();
}
return r >> 31;
}
