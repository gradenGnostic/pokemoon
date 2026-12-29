// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern const uint32_t DAT_002c5cd8;
extern "C" void Auto_002c5c1c(void* arg0, void* arg1, uint8_t* arg2, uint32_t arg3) __asm__("Auto_002c5c1c");
extern "C" void Auto_002c5c1c(void* arg0, void* arg1, uint8_t* arg2, uint32_t arg3) {
uint8_t* self = (uint8_t*)arg0;
uint8_t* src = arg2;
*(uint32_t*)(self + 0x28) = arg3;
*(uintptr_t*)(self + 8) = (uintptr_t)arg1;
*(uintptr_t*)(self + 0x0C) = (uintptr_t)src;
if (*(uint32_t*)arg1 == DAT_002c5cd8) {
    self[0x2C] = src[0];
    self[0x2D] = src[0x14];
    self[0x2E] = src[0x15];
    self[0x2F] = src[0x16];
    *(int16_t*)(self + 0x30) = (int16_t)(int8_t)src[1];
    *(uint16_t*)(self + 0x32) = *(uint16_t*)(src + 2);
    *(uint16_t*)(self + 0x34) = *(uint16_t*)(src + 4);
    self[0x36] = src[6];
    self[0x37] = src[7];
    *(uint32_t*)(self + 0x38) = *(uint32_t*)(src + 8);
    *(uint32_t*)(self + 0x3C) = *(uint32_t*)(src + 0x0C);
    *(uint32_t*)(self + 0x40) = *(uint32_t*)(src + 0x10);
    uint8_t* p = (uint8_t*)(uintptr_t)*(uint32_t*)(src + 8);
    *(uint16_t*)(self + 0x44) = *(uint16_t*)(p + 8);
    *(int16_t*)(self + 0x46) = (int16_t)(int8_t)p[2];
    *(uintptr_t*)(self + 0x0C) = (uintptr_t)(self + 0x2C);
} else {
    uint8_t* q = (uint8_t*)(uintptr_t)*(uint32_t*)(src + 0x0C);
    *(uint16_t*)(self + 0x44) = (uint16_t)q[2];
    *(uint16_t*)(self + 0x46) = *(uint16_t*)(q + 8);
}
}
