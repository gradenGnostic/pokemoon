// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void sub_0041712C(void* arg0, const void* arg1, uint32_t arg2);
extern "C" void Auto_00417340(void* arg0, uint32_t arg1, float arg2, float arg3, float arg4) __asm__("_ZN7poke_3d5model9BaseModel11SetRotationEfffN4gfl24math13EulerRotation13RotationOrderE");
extern "C" void Auto_00417340(void* arg0, uint32_t arg1, float arg2, float arg3, float arg4) {
float v[3];
v[0] = arg2;
v[1] = arg3;
v[2] = arg4;
sub_0041712C(arg0, v, arg1);
}
