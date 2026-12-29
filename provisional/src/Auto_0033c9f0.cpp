// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_0033c9f0(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3, float arg4, float arg5) __asm__("Auto_0033c9f0");
extern "C" void Auto_0033c9f0(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3, float arg4, float arg5) {
(void)arg1;
*(uint32_t*)arg0 = arg2;
*(uint32_t*)((uint8_t*)arg0 + 4) = arg3;
*(float*)((uint8_t*)arg0 + 8) = arg4;
*(float*)((uint8_t*)arg0 + 12) = arg5;
}
