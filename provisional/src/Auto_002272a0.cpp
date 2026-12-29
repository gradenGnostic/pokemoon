// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_0019fc48(void* arg0, void* arg1);
void FUN_001cb234(void* arg0, void* arg1);
void FUN_00100050(void* arg0, const void* arg1, uint32_t arg2, uint32_t arg3);
void FUN_00100f1c(void* arg0, const void* arg1, uint32_t arg2, uint32_t arg3);
extern "C" void Auto_002272a0(void* arg0, void* arg1) __asm__("Auto_002272a0");
extern "C" void Auto_002272a0(void* arg0, void* arg1) {
uint8_t* self = (uint8_t*)arg0;
uint8_t* arg1b = (uint8_t*)arg1;
uint8_t* p60 = *(uint8_t**)(arg1b + 0x60);
uint8_t* h0 = *(uint8_t**)(p60 + 0);
if (h0 != 0) {
    FUN_0019fc48(self, h0);
} else {
    uint8_t tmp[0x68];
    FUN_00100050(tmp, (const void*)(uintptr_t)0x00227400u, 0x0Cu, 1u);
    FUN_0019fc48(self, tmp);
}
if (*(uint8_t*)(self + 4) != 0) {
    return;
}
p60 = *(uint8_t**)(arg1b + 0x60);
uint8_t* h1 = *(uint8_t**)(p60 + 4);
if (h1 != 0) {
    uint8_t* desc = *(uint8_t**)(self + 8);
    uint32_t cursor = *(uint32_t*)(self + 0x0C);
    uint32_t limit = *(uint32_t*)(desc + 0x10);
    uint32_t remaining = limit - cursor;
    if (remaining < 4u) {
        *(uint8_t*)(self + 4) = 1;
        *(uint32_t*)h1 = 0;
    } else {
        uint32_t b0 = *(uint32_t*)(desc + 0x0C);
        uint32_t b1 = *(uint32_t*)(desc + 0x18);
        const uint8_t* src = (const uint8_t*)(uintptr_t)(b0 + b1 + cursor);
        uint32_t v = (uint32_t)src[0] | ((uint32_t)src[1] << 8) | ((uint32_t)src[2] << 16) | ((uint32_t)src[3] << 24);
        *(uint32_t*)h1 = v;
        *(uint32_t*)(self + 0x0C) = cursor + 4u;
    }
} else {
    uint8_t* desc = *(uint8_t**)(self + 8);
    uint32_t cursor = *(uint32_t*)(self + 0x0C);
    uint32_t limit = *(uint32_t*)(desc + 0x10);
    uint32_t remaining = limit - cursor;
    if (remaining < 4u) {
        *(uint8_t*)(self + 4) = 1;
        return;
    }
    *(uint32_t*)(self + 0x0C) = cursor + 4u;
}
if (*(uint8_t*)(self + 4) != 0) {
    return;
}
p60 = *(uint8_t**)(arg1b + 0x60);
uint8_t* h2 = *(uint8_t**)(p60 + 8);
if (h2 != 0) {
    FUN_001cb234(self, h2);
} else {
    uint8_t tmp[0x68];
    FUN_00100050(tmp, (const void*)(uintptr_t)0x00227404u, 0x68u, 1u);
    FUN_001cb234(self, tmp);
    FUN_00100f1c(tmp, (const void*)(uintptr_t)0x00227408u, 0x68u, 1u);
}
}
