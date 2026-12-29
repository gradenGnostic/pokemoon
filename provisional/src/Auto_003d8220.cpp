// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_003d88c8(void*, int32_t, uint8_t, uint32_t, uint32_t, uint32_t, float, float, float, float);
extern "C" void Auto_003d8220(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3, float arg4, float arg5, float arg6, float arg7) __asm__("Auto_003d8220");
extern "C" void Auto_003d8220(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3, float arg4, float arg5, float arg6, float arg7) {
uint8_t b = ((uint8_t*)arg0)[0xb58]; FUN_003d88c8(arg0, 3, b, arg1, arg2, arg3, arg4, arg5, arg6, arg7);
}
