// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
float FUN_004b5d90(float arg0);
float FUN_004b6dfc(float arg0);
void* FUN_00100050(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3);
extern uint32_t DAT_00359894;
extern "C" void Auto_00359808(void* arg0, float arg1) __asm__("Auto_00359808");
extern "C" void Auto_00359808(void* arg0, float arg1) {
float c = FUN_004b5d90(arg1);
float s = FUN_004b6dfc(arg1);
float* m = (float*)FUN_00100050(arg0, DAT_00359894, 0x10u, 3u);
m[0] = 1.0f;
m[1] = 0.0f;
m[2] = 0.0f;
m[3] = 0.0f;
m[4] = 0.0f;
m[5] = c;
m[6] = -s;
m[7] = 0.0f;
m[8] = 0.0f;
m[9] = s;
m[10] = c;
m[11] = 0.0f;
}
