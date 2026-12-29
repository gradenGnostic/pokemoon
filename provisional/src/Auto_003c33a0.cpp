// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_0030fd78(void* arg0, int32_t arg1, uint32_t arg2, uint32_t arg3);
void FUN_003118e0(void* arg0, int32_t arg1, uint32_t arg2, uint32_t arg3);
void FUN_00350c8c(void* arg0, int32_t arg1, float arg2);
int32_t FUN_003c376c(int32_t arg0, uint32_t* arg1, uint32_t* arg2);
void FUN_00350c08(void* arg0, int32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4);
void FUN_0030f874(void* arg0, int32_t arg1, uint32_t arg2, uint32_t arg3);
void FUN_003115d4(void* arg0, int32_t arg1, uint32_t arg2, void* arg3);
extern "C" void Auto_003c33a0(void* arg0, int32_t arg1, int32_t arg2) __asm__("Auto_003c33a0");
extern "C" void Auto_003c33a0(void* arg0, int32_t arg1, int32_t arg2) {
uint8_t* p = (uint8_t*)arg0;
float s16 = 1.0f;
float c0 = 0.0f;
float c1 = 1.0f;
uint32_t v24 = *(uint32_t*)(p + 0x24);
if (v24 != 0xFFFFFFFFu) {
    FUN_0030fd78(*(void**)(p + 0x10), 0, v24, 0);
}
uint32_t v20 = *(uint32_t*)(p + 0x20);
if (v20 != 0xFFFFFFFFu) {
    FUN_003118e0(*(void**)(p + 0x10), 0, v20, 1);
}
if (arg1 != 6) {
    FUN_0030fd78(*(void**)(p + 0x10), 0, 0x48u, 0);
}
FUN_00350c8c(*(void**)(p + 0x10), 0, s16);
*(uint32_t*)(p + 0x1c) = 3u;
*(int32_t*)(p + 0x34) = arg2;
int32_t t = arg2;
if (t == 0) t = 1;
*(uint32_t*)(p + 0x30) = 0u;
int32_t r = FUN_003c376c(arg1, (uint32_t*)(p + 0x28), (uint32_t*)(p + 0x2c));
if (r == 1) {
    *(uint32_t*)(p + 0x18) = 1u;
    FUN_0030fd78(*(void**)(p + 0x10), 0, *(uint32_t*)(p + 0x2c), 1);
    FUN_00350c08(*(void**)(p + 0x10), 0, *(uint32_t*)(p + 0x28), 1, 0u);
    return;
}
if (r == 2) {
    *(uint32_t*)(p + 0x18) = 2u;
    *(float*)(p + 0x38) = c0;
    *(float*)(p + 0x3c) = c0;
    *(float*)(p + 0x40) = c0;
    *(float*)(p + 0x44) = c1;
    *(float*)(p + 0x58) = c0;
    *(float*)(p + 0x5c) = c0;
    *(float*)(p + 0x60) = c0;
    *(float*)(p + 0x64) = c0;
    *(float*)(p + 0x54) = c1 / (float)(uint32_t)t;
    FUN_0030f874(*(void**)(p + 0x10), 0, *(uint32_t*)(p + 0x2c), 0xFFu);
    FUN_0030fd78(*(void**)(p + 0x10), 0, *(uint32_t*)(p + 0x2c), 1);
    return;
}
if (*(uint32_t*)(p + 0x18) == 1u) {
    *(float*)(p + 0x38) = c0;
    *(float*)(p + 0x3c) = c0;
    *(float*)(p + 0x40) = c0;
    *(float*)(p + 0x44) = c1;
}
{
    float f44 = *(float*)(p + 0x44);
    float f38 = *(float*)(p + 0x38);
    float f3c = *(float*)(p + 0x3c);
    float f40 = *(float*)(p + 0x40);
    *(uint32_t*)(p + 0x18) = 0u;
    *(uint32_t*)(p + 0x58) = *(uint32_t*)(p + 0x38);
    *(uint32_t*)(p + 0x5c) = *(uint32_t*)(p + 0x3c);
    *(uint32_t*)(p + 0x60) = *(uint32_t*)(p + 0x40);
    *(float*)(p + 0x64) = c0;
    *(float*)(p + 0x48) = c0;
    *(float*)(p + 0x4c) = c0;
    *(float*)(p + 0x50) = c0;
    *(float*)(p + 0x54) = (-f44) / (float)(uint32_t)t;
    uint32_t packed = ((uint32_t)f44 << 24) | (((uint32_t)f40 & 0xFFu) << 16) | (((uint32_t)f3c & 0xFFu) << 8) | ((uint32_t)f38 & 0xFFu);
    FUN_003115d4(*(void**)(p + 0x10), 0, *(uint32_t*)(p + 0x2c), &packed);
    FUN_0030fd78(*(void**)(p + 0x10), 0, *(uint32_t*)(p + 0x2c), 1);
}
}
