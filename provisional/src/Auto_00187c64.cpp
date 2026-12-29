// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_0047b61c(void* arg0);
uint32_t FUN_001fb1f8(void* arg0, uint32_t arg1, uint32_t* arg2, uint32_t arg3);
extern "C" uint32_t Auto_00187c64(uint8_t* arg0, uint32_t arg1, uint32_t* arg2, uint32_t arg3) __asm__("Auto_00187c64");
extern "C" uint32_t Auto_00187c64(uint8_t* arg0, uint32_t arg1, uint32_t* arg2, uint32_t arg3) {
void* v = *(void**)(arg0 + 4);
if (FUN_0047b61c(v) == 0) {
    return 0;
}
v = *(void**)(arg0 + 4);
return FUN_001fb1f8(FUN_0047b61c(v), arg1, arg2, arg3);
}
