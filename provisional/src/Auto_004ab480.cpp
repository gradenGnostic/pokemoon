// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_004ab480(void* arg0, const void* arg1) __asm__("Auto_004ab480");
extern "C" void Auto_004ab480(void* arg0, const void* arg1) {
const float* src = (const float*)((const uint8_t*)arg1 + 0x280);
float* dst = (float*)arg0;
dst[0] = src[0];
dst[1] = src[1];
dst[2] = src[2];
dst[3] = src[3];
}
