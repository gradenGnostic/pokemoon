// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_003a6314(void* arg0, uint8_t arg1, const void* arg2, const void* arg3, const void* arg4, const void* arg5) __asm__("Auto_003a6314");
extern "C" void Auto_003a6314(void* arg0, uint8_t arg1, const void* arg2, const void* arg3, const void* arg4, const void* arg5) {
const uint32_t* src = (const uint32_t*)arg2;
uint32_t* dst = (uint32_t*)((uint8_t*)arg0 + 0x0c);
dst[0] = src[0]; dst[1] = src[1]; dst[2] = src[2]; dst[3] = src[3];
dst[4] = src[4]; dst[5] = src[5]; dst[6] = src[6]; dst[7] = src[7];
const uint32_t* s3 = (const uint32_t*)arg3;
uint32_t* d3 = (uint32_t*)((uint8_t*)arg0 + 0x2c);
d3[0] = s3[0]; d3[1] = s3[1]; d3[2] = s3[2]; d3[3] = s3[3];
const uint32_t* s4 = (const uint32_t*)arg4;
uint32_t* d4 = (uint32_t*)((uint8_t*)arg0 + 0x3c);
d4[0] = s4[0]; d4[1] = s4[1]; d4[2] = s4[2]; d4[3] = s4[3];
const uint32_t* s5 = (const uint32_t*)arg5;
uint32_t* d5 = (uint32_t*)((uint8_t*)arg0 + 0x4c);
d5[0] = s5[0]; d5[1] = s5[1]; d5[2] = s5[2]; d5[3] = s5[3];
*(uint16_t*)((uint8_t*)arg0 + 0x5c) = 0;
*(uint16_t*)((uint8_t*)arg0 + 0x5e) = 0;
*((uint8_t*)arg0 + 4) = arg1;
*(uint32_t*)((uint8_t*)arg0 + 8) = 0;
*(uint32_t*)((uint8_t*)*(void**)arg0 + 0xe0) = 1;
}
