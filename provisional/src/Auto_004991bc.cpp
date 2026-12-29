// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_004991bc(const uint8_t* arg0, uint8_t* arg1, int32_t arg2, const uint8_t* arg3) __asm__("Auto_004991bc");
extern "C" void Auto_004991bc(const uint8_t* arg0, uint8_t* arg1, int32_t arg2, const uint8_t* arg3) {
if (arg1 == 0) {
    return;
}
int32_t arg3_is_null = (arg3 == 0) ? 1 : 0;
uint8_t *ip;
if (arg2 == 0) {
    ip = arg1;
    ip[0x1c] = (arg3_is_null != 0) ? 5 : 0;
} else {
    uint8_t flag = (uint8_t)(arg3_is_null ^ 1);
    if (arg2 == 1) {
        arg1[0x58] = flag;
        ip = arg1 + 0x3c;
    } else {
        arg1[0x7c] = flag;
        ip = arg1 + 0x60;
    }
}
if (arg3_is_null != 0) {
    return;
}
{
    uint32_t tmp32;
    uint16_t tmp16;
    uint32_t tableAddr;
    float s0;
    float f;
    __builtin_memcpy(&tmp32, arg3 + 0x4c, 4);
    __builtin_memcpy(ip + 0x00, &tmp32, 4);
    __builtin_memcpy(&tableAddr, (const void *)(uintptr_t)0x00499314u, 4);
    {
        const uint8_t *tableA = (const uint8_t *)(uintptr_t)tableAddr;
        int32_t idx = (int32_t)(int8_t)arg3[0x24];
        ip[0x08] = tableA[idx];
    }
    __builtin_memcpy(&tmp32, arg3 + 0x14, 4);
    tmp16 = (uint16_t)tmp32;
    __builtin_memcpy(ip + 0x04, &tmp16, 2);
    __builtin_memcpy(&tmp32, arg3 + 0x18, 4);
    tmp16 = (uint16_t)tmp32;
    __builtin_memcpy(ip + 0x06, &tmp16, 2);
    __builtin_memcpy(&tmp32, arg3 + 0x20, 4);
    if ((int32_t)tmp32 > 1) {
        __builtin_memcpy(&tableAddr, (const void *)(uintptr_t)0x00499318u, 4);
        ip[0x0c] = ((const uint8_t *)(uintptr_t)tableAddr)[(uint32_t)arg0[0x41] * 2u + (uint32_t)arg0[0x43]];
    } else {
        __builtin_memcpy(&tableAddr, (const void *)(uintptr_t)0x0049931cu, 4);
        ip[0x0c] = ((const uint8_t *)(uintptr_t)tableAddr)[arg0[0x41]];
    }
    __builtin_memcpy(&tableAddr, (const void *)(uintptr_t)0x00499320u, 4);
    {
        const uint8_t *tableD = (const uint8_t *)(uintptr_t)tableAddr;
        __builtin_memcpy(&s0, (const void *)(uintptr_t)0x00499324u, 4);
        ip[0x0b] = tableD[arg0[0x42]];
        ip[0x0a] = tableD[5 + (uint32_t)arg0[0x28]];
        ip[0x09] = tableD[5 + (uint32_t)arg0[0x29]];
    }
    __builtin_memcpy(&f, arg0 + 0x2c, 4);
    ip[0x16] = (uint8_t)(uint32_t)(f * s0);
    __builtin_memcpy(&f, arg0 + 0x30, 4);
    ip[0x17] = (uint8_t)(uint32_t)(f * s0);
    __builtin_memcpy(&f, arg0 + 0x34, 4);
    ip[0x18] = (uint8_t)(uint32_t)(f * s0);
    __builtin_memcpy(&f, arg0 + 0x38, 4);
    ip[0x19] = (uint8_t)(uint32_t)(f * s0);
    __builtin_memcpy(&tmp32, arg0 + 0x44, 4);
    __builtin_memcpy(ip + 0x10, &tmp32, 4);
    __builtin_memcpy(&tmp16, arg0 + 0x3c, 2);
    ip[0x14] = (uint8_t)tmp16;
    __builtin_memcpy(&tmp16, arg0 + 0x3e, 2);
    ip[0x15] = (uint8_t)tmp16;
}
}
