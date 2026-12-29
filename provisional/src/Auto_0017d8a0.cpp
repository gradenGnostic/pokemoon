// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_0017d8a0(void* arg0, void* arg1) __asm__("Auto_0017d8a0");
extern "C" void Auto_0017d8a0(void* arg0, void* arg1) {
uint32_t v0;
uint32_t v1;
uint32_t v2;
uint32_t v3;
uint32_t v4;
uint32_t v5;
uint32_t v6;
uint32_t *src;
uint32_t *dst;

*(uint32_t *)arg0 = *(uint32_t *)0x0017D8BC;
src = (uint32_t *)((uint8_t *)arg1 + 4);
dst = (uint32_t *)((uint8_t *)arg0 + 4);
v0 = src[0];
v1 = src[1];
v2 = src[2];
v3 = src[3];
v4 = src[4];
v5 = src[5];
v6 = src[6];
dst[0] = v0;
dst[1] = v1;
dst[2] = v2;
dst[3] = v3;
dst[4] = v4;
dst[5] = v5;
dst[6] = v6;
}
