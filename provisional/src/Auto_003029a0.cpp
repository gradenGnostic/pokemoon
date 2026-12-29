// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
int32_t FUN_002ec13c(void* arg0, int32_t arg1, int32_t arg2);
extern "C" int32_t Auto_003029a0(void* arg0, int32_t arg1, int32_t arg2) __asm__("Auto_003029a0");
extern "C" int32_t Auto_003029a0(void* arg0, int32_t arg1, int32_t arg2) {
uint8_t* p = *(uint8_t**)((uint8_t*)arg0 + 0x78);
if (p == 0) {
    return 0;
}
return FUN_002ec13c(p, arg1, arg2);
}
