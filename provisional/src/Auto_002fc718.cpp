// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_002fbeec(void* arg0, int32_t arg1, int32_t arg2, int32_t arg3);
extern "C" void* Auto_002fc718(void* arg0, int32_t arg1, int32_t arg2, int32_t arg3, int32_t arg4, int32_t arg5) __asm__("Auto_002fc718");
extern "C" void* Auto_002fc718(void* arg0, int32_t arg1, int32_t arg2, int32_t arg3, int32_t arg4, int32_t arg5) {
uint8_t* b = (uint8_t*)arg0;
uint8_t* p = b + 0x24;
uint16_t m1 = 0xFFFFu;
for (int i = 0; i < 5; ++i) {
    __builtin_memcpy(p + i * 2, &m1, 2);
}
for (int i = 0; i < 14; ++i) {
    __builtin_memcpy(p + 0x0A + i * 2, &m1, 2);
}
p[0x26] = 0;
p[0x27] = 0;
float zf = 0.0f;
uint32_t z = 0;
__builtin_memcpy(b + 0x58, &zf, 4);
__builtin_memcpy(b + 0x5C, &zf, 4);
__builtin_memcpy(b + 0x60, &zf, 4);
__builtin_memcpy(b + 0x68, &zf, 4);
__builtin_memcpy(b + 0x6C, &zf, 4);
__builtin_memcpy(b + 0x70, &zf, 4);
__builtin_memcpy(b + 0x74, &zf, 4);
__builtin_memcpy(b + 0x78, &zf, 4);
__builtin_memcpy(b + 0x7C, &zf, 4);
__builtin_memcpy(b + 0x20, &z, 4);
__builtin_memcpy(b + 0x4C, &z, 4);
__builtin_memcpy(b + 0x50, &z, 4);
b[0x54] = 0;
__builtin_memcpy(b + 0x64, &zf, 4);
__builtin_memcpy(b + 0x1C, &z, 4);
__builtin_memcpy(b + 0xA4, &z, 4);
uint16_t zh = 0;
__builtin_memcpy(b + 0xA8, &zh, 2);
__builtin_memcpy(b + 0xAA, &zh, 2);
__builtin_memcpy(b + 0xB0, &zh, 2);
__builtin_memcpy(b + 0xB2, &zh, 2);
__builtin_memcpy(b + 0xB4, &z, 4);
__builtin_memcpy(b + 0x00, &z, 4);
__builtin_memcpy(b + 0x04, &z, 4);
__builtin_memcpy(b + 0x08, &z, 4);
__builtin_memcpy(b + 0x0C, &z, 4);
__builtin_memcpy(b + 0x18, &z, 4);
__builtin_memcpy(b + 0x8C, &z, 4);
__builtin_memcpy(b + 0x90, &z, 4);
__builtin_memcpy(b + 0x10, &z, 4);
__builtin_memcpy(b + 0x94, &z, 4);
__builtin_memcpy(b + 0x14, &z, 4);
__builtin_memcpy(b + 0x88, &z, 4);
__builtin_memcpy(b + 0x9C, &z, 4);
__builtin_memcpy(b + 0xC0, &z, 4);
__builtin_memcpy(b + 0xBC, &z, 4);
b[0xC4] = 0;
b[0x98] = 0;
b[0xC5] = 1;
__builtin_memcpy(b + 0xB8, &zf, 4);
__builtin_memcpy(b + 0x94, &arg3, 4);
b[0x98] = 0;
__builtin_memcpy(b + 0x9C, &arg4, 4);
b[0xA0] = 0;
FUN_002fbeec((void*)b, arg1, arg2, arg5);
return arg0;
}
