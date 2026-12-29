// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_00417110(void* arg0, float arg1, float arg2, float arg3) __asm__("_ZN7poke_3d5model9BaseModel11SetPositionEfff");
extern "C" void Auto_00417110(void* arg0, float arg1, float arg2, float arg3) {
uint8_t *obj = *reinterpret_cast<uint8_t **>(reinterpret_cast<uint8_t *>(arg0) + 4);
*reinterpret_cast<uint32_t *>(obj + 0x78) |= 1U;
float *pos = reinterpret_cast<float *>(obj + 0x20);
pos[0] = arg1;
pos[1] = arg2;
pos[2] = arg3;
}
