// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
int32_t FUN_002ff960(int32_t,int32_t);
int64_t FUN_001176b0(int32_t,int32_t);
extern "C" void Auto_00296e60(void* arg0, void* arg1, int32_t arg2, int32_t arg3) __asm__("Auto_00296e60");
extern "C" void Auto_00296e60(void* arg0, void* arg1, int32_t arg2, int32_t arg3) {
uint8_t* base4 = (uint8_t*)(uintptr_t)arg3;
int16_t r7 = *(int16_t*)(base4 + 8);
int16_t r6 = *(int16_t*)(base4 + 10);
uint32_t r0v = *(uint32_t*)((uint8_t*)(uintptr_t)arg2 + 4);
int32_t r1call;
if (r7 == 0) {
    uint32_t t = *(uint32_t*)((uint8_t*)(uintptr_t)arg2 + 8);
    r0v = r0v * (uint32_t)r6;
    r1call = (int32_t)t;
} else {
    r1call = r7;
}
r0v = (uint32_t)FUN_002ff960((int32_t)r0v, r1call);
uint8_t flag = *(uint8_t*)(base4 + 2);
if (flag != 0) {
    if ((uint32_t)(int32_t)r6 <= r0v) return;
}
if (r7 != 0 && flag == 0) {
    uint8_t f2 = *(uint8_t*)(base4 + 1);
    if (f2 != 0) {
        uint32_t add = *(uint32_t*)((uint8_t*)(uintptr_t)arg2 + 0x15c);
        r0v = r0v + add;
    }
}
int64_t ret1 = FUN_001176b0((int32_t)r0v, (int32_t)r6);
uint32_t hi1 = (uint32_t)((uint64_t)ret1 >> 32);
int32_t offset = (int32_t)hi1;
uint8_t byte0 = *(uint8_t*)(base4 + offset + 0xc);
uint8_t byte1 = *(uint8_t*)(base4 + 3);
int64_t ret2 = FUN_001176b0((int32_t)byte0, (int32_t)byte1);
uint32_t lo2 = (uint32_t)ret2;
uint32_t hi2 = (uint32_t)((uint64_t)ret2 >> 32);
float* out1 = (float*)arg0;
float* out2 = (float*)arg1;
float s2 = *(float*)(base4 + 0x30);
*out1 = s2 * (float)(int32_t)hi2;
float s0f = *(float*)(base4 + 0x34);
*out2 = s0f * (float)(int32_t)lo2;
}
