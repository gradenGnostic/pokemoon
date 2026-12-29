// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* FUN_0035cbf4(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3);
extern "C" void* Auto_003aac54(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) __asm__("Auto_003aac54");
extern "C" void* Auto_003aac54(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) {
if ((uint32_t)(arg1 - 4) <= 10) {
    return FUN_0035cbf4(*(void**)((uint8_t*)arg0 + 4), arg1, arg2, arg3);
}
return arg0;
}
