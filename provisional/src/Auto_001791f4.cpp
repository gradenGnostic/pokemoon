// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_00234408(void*, void*, int32_t, int32_t);
extern "C" uint32_t Auto_001791f4(void* arg0, const uint32_t* arg1) __asm__("Auto_001791f4");
extern "C" uint32_t Auto_001791f4(void* arg0, const uint32_t* arg1) {
void* stream = *(void**)((uint8_t*)arg0 + 8);
uint32_t a = arg1[0];
uint32_t b = arg1[1];
uint8_t buf[8];
buf[0] = (uint8_t)(a & 0xff);
buf[1] = (uint8_t)((a >> 8) & 0xff);
buf[2] = (uint8_t)((a >> 16) & 0xff);
buf[3] = (uint8_t)((a >> 24) & 0xff);
buf[4] = (uint8_t)(b & 0xff);
buf[5] = (uint8_t)((b >> 8) & 0xff);
buf[6] = (uint8_t)((b >> 16) & 0xff);
buf[7] = (uint8_t)((b >> 24) & 0xff);
FUN_00234408(stream, buf, 8, -1);
return 1;
}
