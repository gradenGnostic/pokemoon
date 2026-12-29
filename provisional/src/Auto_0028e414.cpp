// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_00109058(void *arg0, const void *arg1);
void FUN_00109174(void *arg0, const void *arg1, const void *arg2);
extern "C" void* Auto_0028e414(const void* arg0, void* arg1, const void* arg2, float arg3) __asm__("Auto_0028e414");
extern "C" void* Auto_0028e414(const void* arg0, void* arg1, const void* arg2, float arg3) {
uint32_t field0;
__builtin_memcpy(&field0, arg2, 4);
if (field0 == 0) {
    float x;
    float y;
    float z;
    float b4;
    float b8;
    float bc;
    float b10;
    __builtin_memcpy(&x, (const uint8_t *)arg1 + 0x0c, 4);
    __builtin_memcpy(&y, (const uint8_t *)arg1 + 0x10, 4);
    __builtin_memcpy(&z, (const uint8_t *)arg1 + 0x14, 4);
    __builtin_memcpy(&b10, (const uint8_t *)arg2 + 0x10, 4);
    __builtin_memcpy(&b4, (const uint8_t *)arg2 + 4, 4);
    __builtin_memcpy(&b8, (const uint8_t *)arg2 + 8, 4);
    __builtin_memcpy(&bc, (const uint8_t *)arg2 + 0x0c, 4);
    x = x + b10 * ((b4 - x) * arg3);
    y = y + b10 * ((b8 - y) * arg3);
    z = z + b10 * ((bc - z) * arg3);
    __builtin_memcpy((uint8_t *)arg1 + 0x0c, &x, 4);
    __builtin_memcpy((uint8_t *)arg1 + 0x10, &y, 4);
    __builtin_memcpy((uint8_t *)arg1 + 0x14, &z, 4);
    return (uint8_t *)arg2 + 0x14;
}
uint8_t tmp[0x50];
uint32_t v;
__builtin_memcpy(&v, (const uint8_t *)arg0 + 0x34, 4);
__builtin_memcpy(tmp + 0x0c, &v, 4);
__builtin_memcpy(&v, (const uint8_t *)arg0 + 0x44, 4);
__builtin_memcpy(tmp + 0x10, &v, 4);
__builtin_memcpy(&v, (const uint8_t *)arg0 + 0x54, 4);
__builtin_memcpy(tmp + 0x14, &v, 4);
uint32_t cc;
__builtin_memcpy(&cc, (const uint8_t *)arg0 + 0xcc, 4);
if (cc != 0) {
    FUN_00109058(tmp + 0x18, (const uint8_t *)arg1 + 0x10c);
} else {
    FUN_00109058(tmp + 0x18, (const uint8_t *)arg0 + 0x58);
}
FUN_00109174(tmp, tmp + 0x18, tmp + 0x0c);
{
    float rx;
    float ry;
    float rz;
    float ax;
    float ay;
    float az;
    float b4;
    float b8;
    float bc;
    float b10;
    __builtin_memcpy(&b4, (const uint8_t *)arg2 + 4, 4);
    __builtin_memcpy(&rx, tmp + 0, 4);
    __builtin_memcpy(&b10, (const uint8_t *)arg2 + 0x10, 4);
    __builtin_memcpy(&ax, (const uint8_t *)arg1 + 0x0c, 4);
    __builtin_memcpy(&ay, (const uint8_t *)arg1 + 0x10, 4);
    __builtin_memcpy(&az, (const uint8_t *)arg1 + 0x14, 4);
    __builtin_memcpy(&b8, (const uint8_t *)arg2 + 8, 4);
    __builtin_memcpy(&bc, (const uint8_t *)arg2 + 0x0c, 4);
    __builtin_memcpy(&ry, tmp + 4, 4);
    __builtin_memcpy(&rz, tmp + 8, 4);
    ax = ax + b10 * (((rx + b4) - ax) * arg3);
    __builtin_memcpy((uint8_t *)arg1 + 0x0c, &ax, 4);
    ay = ay + b10 * (((ry + b8) - ay) * arg3);
    __builtin_memcpy((uint8_t *)arg1 + 0x10, &ay, 4);
    az = az + b10 * (((rz + bc) - az) * arg3);
    __builtin_memcpy((uint8_t *)arg1 + 0x14, &az, 4);
}
return (uint8_t *)arg2 + 0x14;
}
