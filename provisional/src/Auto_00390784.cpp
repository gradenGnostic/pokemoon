// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_0010f48c(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4);
void FUN_0010f484(void* arg0, void* arg1);
extern "C" uint32_t Auto_00390784(uint8_t* arg0) __asm__("Auto_00390784");
extern "C" uint32_t Auto_00390784(uint8_t* arg0) {
uint8_t* self = arg0;
uint32_t state = *(uint32_t*)(self + 0x14);
if (state == 0) {
    uint8_t* p4 = *(uint8_t**)(self + 4);
    uint8_t* p8 = *(uint8_t**)(self + 8);
    uint8_t* p2c = *(uint8_t**)(p4 + 0x2c);
    void* d8 = *(void**)(p2c + 0xd8);
    uint32_t v94 = *(uint32_t*)(p8 + 0x94);
    uint16_t vb4 = *(uint16_t*)(p8 + 0xb4);
    *(void**)(p8 + 0x90) = FUN_0010f48c(d8, (uint32_t)vb4, v94, 1, 4);
    *(uint32_t*)(self + 0x14) = *(uint32_t*)(self + 0x14) + 1;
    return 0;
}
if (state == 1) {
    uint8_t* p8 = *(uint8_t**)(self + 8);
    uint8_t* obj = *(uint8_t**)(p8 + 0x90);
    if (obj != 0) {
        uint8_t* vt = *(uint8_t**)obj;
        uint32_t (*fn)(void*) = *(uint32_t (**)(void*))(vt + 0x1c);
        if (fn((void*)obj) == 0) return 0;
    }
    uint8_t* p4 = *(uint8_t**)(self + 4);
    uint8_t* p8b = *(uint8_t**)(self + 8);
    uint8_t* p2c = *(uint8_t**)(p4 + 0x2c);
    void* d8 = *(void**)(p2c + 0xd8);
    void* v90 = *(void**)(p8b + 0x90);
    if (v90 != 0) {
        FUN_0010f484(d8, v90);
        *(uint32_t*)(p8b + 0x90) = 0;
    }
    *(uint32_t*)(self + 0x14) = *(uint32_t*)(self + 0x14) + 1;
    return 0;
}
if (state == 2) {
    *(uint32_t*)(self + 0x14) = 0;
    return 1;
}
return 0;
}
