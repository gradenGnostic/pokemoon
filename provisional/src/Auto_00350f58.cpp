// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_00350f58(void* arg0, const uint32_t* arg1, uint32_t arg2, uint32_t arg3) __asm__("Auto_00350f58");
extern "C" void Auto_00350f58(void* arg0, const uint32_t* arg1, uint32_t arg2, uint32_t arg3) {
const uint32_t* src = arg1;
uint32_t* dst = (uint32_t*)((uint8_t*)arg0 + 0x24);
dst[0] = src[0];
dst[1] = src[1];
dst[2] = src[2];
dst[3] = src[3];
dst[4] = src[4];
dst[5] = src[5];
dst[6] = src[6];
dst[7] = src[7];
((uint8_t*)arg0)[0x45] = 0;
}
