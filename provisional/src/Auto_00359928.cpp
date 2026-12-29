// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
float FUN_004b5d90(float arg0);
float FUN_004b6dfc(float arg0);
void *FUN_00100050(void *arg0, const void *arg1, uint32_t arg2, uint32_t arg3);
extern const void *DAT_003599b4;
extern float DAT_003599ac;
extern float DAT_003599b0;
extern "C" void Auto_00359928(float arg0, void* arg1) __asm__("Auto_00359928");
extern "C" void Auto_00359928(float arg0, void* arg1) {
float c = FUN_004b5d90(arg0);
float s = FUN_004b6dfc(arg0);
float ns = -s;
float z = DAT_003599ac;
float one = DAT_003599b0;
float *m = (float *)FUN_00100050(arg1, DAT_003599b4, 0x10u, 3u);
m[0] = c;
m[1] = ns;
m[2] = z;
m[3] = z;
m[4] = s;
m[5] = c;
m[6] = z;
m[7] = z;
m[8] = z;
m[9] = z;
m[10] = one;
m[11] = z;
}
