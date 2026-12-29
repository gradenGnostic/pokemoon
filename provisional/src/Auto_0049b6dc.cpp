// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* g_0049B6DC_ptr;
extern "C" void* func_0x100050(void*, void*, uint32_t, uint32_t);
extern "C" void* Auto_0049b6dc(void* arg0, const void* arg1) __asm__("Auto_0049b6dc");
extern "C" void* Auto_0049b6dc(void* arg0, const void* arg1) {
const float* src = (const float*)arg1;
float* dst = (float*)func_0x100050(arg0, g_0049B6DC_ptr, 0x10, 4);
dst[0] = src[0];
dst[1] = src[4];
dst[2] = src[8];
dst[3] = src[12];
dst[4] = src[1];
dst[5] = src[5];
dst[6] = src[9];
dst[7] = src[13];
dst[8] = src[2];
dst[9] = src[6];
dst[10] = src[10];
dst[11] = src[14];
dst[12] = src[3];
dst[13] = src[7];
dst[14] = src[11];
dst[15] = src[15];
return dst + 12;
}
