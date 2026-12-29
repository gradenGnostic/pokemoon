// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_00177ee4(uint32_t arg0, void* arg1, int32_t arg2, uint16_t* arg3) __asm__("Auto_00177ee4");
extern "C" void Auto_00177ee4(uint32_t arg0, void* arg1, int32_t arg2, uint16_t* arg3) {
(void)arg0;
int32_t count = arg2;
if (count <= 0) return;
float* o0 = (float*)arg1;
float* o1 = o0 + 1;
float* o2 = o0 + 2;
const int16_t* s = (const int16_t*)arg3;
float scale = *(float*)(uintptr_t)0x00177F5C;
for (int32_t i = 0; i < count; ++i) {
    o0[i * 3] = (float)s[0] * scale;
    o1[i * 3] = (float)s[1] * scale;
    o2[i * 3] = (float)s[2] * scale;
    s += 3;
}
}
