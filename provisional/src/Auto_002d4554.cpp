// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_002d4554(void* arg0, uint8_t arg1, uint32_t arg2, uint32_t arg3, float arg4, float arg5, float arg6, float arg7, float arg8, float arg9) __asm__("Auto_002d4554");
extern "C" void Auto_002d4554(void* arg0, uint8_t arg1, uint32_t arg2, uint32_t arg3, float arg4, float arg5, float arg6, float arg7, float arg8, float arg9) {
*(uint8_t*)((uint8_t*)arg0 + 0x18) = arg1;
*(uint32_t*)((uint8_t*)arg0 + 0x3c) = 0;
*(uint32_t*)((uint8_t*)arg0 + 0x1c) = arg2;
*(uint32_t*)((uint8_t*)arg0 + 0x20) = arg3;
uint32_t* u = (uint32_t*)((uint8_t*)arg0 + 0x24);
u[0] = *reinterpret_cast<const uint32_t*>(&arg4);
u[1] = *reinterpret_cast<const uint32_t*>(&arg5);
u[2] = *reinterpret_cast<const uint32_t*>(&arg6);
u[3] = *reinterpret_cast<const uint32_t*>(&arg7);
u[4] = *reinterpret_cast<const uint32_t*>(&arg8);
u[5] = *reinterpret_cast<const uint32_t*>(&arg9);
}
