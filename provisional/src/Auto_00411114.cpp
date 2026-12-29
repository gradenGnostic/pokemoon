// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern float DAT_00411164;
extern "C" void Auto_00411114(float arg0, float arg1, float arg2, float arg3, void* arg4, int32_t arg5) __asm__("Auto_00411114");
extern "C" void Auto_00411114(float arg0, float arg1, float arg2, float arg3, void* arg4, int32_t arg5) {
float s4 = DAT_00411164;
uint8_t* base = *(uint8_t**)arg4 + ((uint32_t)arg5) * 4;
base[0x1E5] = (uint8_t)(uint32_t)(arg0 * s4);
base[0x1E6] = (uint8_t)(uint32_t)(arg1 * s4);
base[0x1E7] = (uint8_t)(uint32_t)(arg2 * s4);
base[0x1E8] = (uint8_t)(uint32_t)(arg3 * s4);
}
