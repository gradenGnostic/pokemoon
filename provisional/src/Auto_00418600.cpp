// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_00418600(void* arg0, float arg1, float arg2, float arg3) __asm__("_ZN7poke_3d5model9BaseModel8SetScaleEfff");
extern "C" void Auto_00418600(void* arg0, float arg1, float arg2, float arg3) {
uint8_t* self = reinterpret_cast<uint8_t*>(arg0);
void* inner = *reinterpret_cast<void**>(self + 4);
uint8_t* base = reinterpret_cast<uint8_t*>(inner);
uint32_t* flags = reinterpret_cast<uint32_t*>(base + 0x78);
*flags |= 1u;
float* scale = reinterpret_cast<float*>(base + 0x2c);
scale[0] = arg1;
scale[1] = arg2;
scale[2] = arg3;
}
