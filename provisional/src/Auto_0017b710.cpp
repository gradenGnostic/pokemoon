// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t FUN_00100ea4(const void*);
void* FUN_00190d9c(uint32_t);
void* FUN_00100d28(void*, const void*, uint32_t);
void FUN_002feaa8(void*);
extern "C" void Auto_0017b710(uint32_t* arg0, int16_t* arg1) __asm__("Auto_0017b710");
extern "C" void Auto_0017b710(uint32_t* arg0, int16_t* arg1) {
uint8_t* t = (uint8_t*)arg0;
uint32_t* field60 = *(uint32_t**)(t + 0x60);
uint32_t r7 = 0;
if (field60 != 0) {
    uintptr_t r0 = (uintptr_t)field60;
    r0 -= 4;
    if (r0 != 0) {
        uintptr_t r0b = r0 - 8;
        uint32_t r1 = *(uint32_t*)r0b;
        if (r1 != 0) {
            ((void(*)(void*))r1)((void*)r0b);
        } else {
            FUN_002feaa8((void*)r0b);
        }
    }
    *(uint32_t**)(t + 0x60) = 0;
    t[0x65] = 0;
}
if (arg1 != 0) {
    uint32_t len = FUN_00100ea4((const void*)arg1);
    uint32_t r5 = len + 1;
    uint32_t size = 4 + (r5 << 1);
    void* alloc = FUN_00190d9c(size);
    uint8_t* base = (uint8_t*)alloc;
    uint8_t* data = base + 4;
    *(uint32_t*)base = r5;
    FUN_00100d28(data, (const void*)arg1, r5);
    *(uint32_t**)(t + 0x60) = (uint32_t*)data;
    uint8_t* data0 = (uint8_t*)*(uint32_t**)(t + 0x60);
    uintptr_t off = (uintptr_t)(-2) + ((uintptr_t)r5 << 1);
    *(uint16_t*)(data0 + off) = 0;
    t[0x65] = 1;
    t[0x64] = 0;
    t[0x66] = 0;
}
}
