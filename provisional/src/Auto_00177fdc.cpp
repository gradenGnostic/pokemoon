// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
int32_t FUN_00302988(uint32_t*);
extern "C" void Auto_00177fdc(void* arg0) __asm__("Auto_00177fdc");
extern "C" void Auto_00177fdc(void* arg0) {
static uint32_t guard = 0U;
static float data[12] = {0.0f};
if ((guard & 1U) == 0U) {
    if (FUN_00302988(&guard) != 0) {
        data[0]=1.0f; data[1]=0.0f; data[2]=0.0f; data[3]=0.0f;
        data[4]=0.0f; data[5]=1.0f; data[6]=0.0f; data[7]=0.0f;
        data[8]=0.0f; data[9]=0.0f; data[10]=1.0f; data[11]=0.0f;
        guard |= 1U;
    }
}
float* d = (float*)((uint8_t*)arg0 + 0x18);
for (uint32_t i = 0U; i < 12U; ++i) d[i] = data[i];
}
