// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_0022443c(void* arg0) __asm__("Auto_0022443c");
extern "C" void Auto_0022443c(void* arg0) {
uint8_t* self = (uint8_t*)arg0;
uint32_t v_r5 = *(uint32_t*)(uintptr_t)0x00224558u;
uint8_t* p6c = (uint8_t*)(uintptr_t)*(uint32_t*)(self + 0x6c);
uint8_t* inner = (uint8_t*)(uintptr_t)*(uint32_t*)(p6c + 0x20);
*(uint32_t*)(self + 0x158) = *(uint32_t*)(inner + 0x20);
*(uint32_t*)(self + 0x15c) = *(uint32_t*)(inner + 0x24);
int32_t result = ((int32_t (*)(void*, void*, uint32_t, uint32_t, uint32_t, void*, uint32_t))(uintptr_t)0x002222f0u)(
    (void*)(uintptr_t)*(uint32_t*)(inner + 0x10),
    (void*)(self + 0x100),
    *(uint32_t*)(self + 0x198),
    *(uint32_t*)(self + 0xfc),
    *(uint32_t*)(self + 0xf4),
    (void*)(self + 0x178),
    *(uint32_t*)(self + 0xf8));
if (result == 0) {
    uint32_t local0[4];
    local0[3] = *(uint32_t*)(uintptr_t)0x00224564u;
    void* copied = ((void* (*)(void*, const void*))(uintptr_t)0x00240c90u)((void*)local0, (const void*)&local0[3]);
    ((void (*)(void*, int32_t, void*))(uintptr_t)0x00224294u)(arg0, 3, copied);
    return;
}
if (*(uint8_t*)(self + 0x110) == 1) {
    ((void (*)(void*))(uintptr_t)0x002300b8u)(arg0);
    void* obj = ((void* (*)(uint32_t))(uintptr_t)0x0017a570u)(0x10u);
    if (obj != 0) {
        uint8_t* o = (uint8_t*)obj;
        uint8_t* tbl = (uint8_t*)(uintptr_t)*(uint32_t*)(uintptr_t)0x00224568u;
        *(uint32_t*)(o + 0) = v_r5;
        *(uint32_t*)(o + 4) = *(uint32_t*)(tbl + 0x100);
        *(uint32_t*)(o + 8) = *(uint32_t*)(tbl + 0x104);
        *(uint32_t*)(o + 12) = 0x00224560u;
    }
    ((void (*)(void*, void*, void*))(uintptr_t)0x001b9c80u)(arg0, (void*)(self + 0x100), obj);
    return;
}
{
    uint32_t local0[4];
    uint8_t* table = (uint8_t*)(uintptr_t)*(uint32_t*)(uintptr_t)0x0022455cu;
    local0[0] = v_r5;
    local0[1] = *(uint32_t*)(table + 0);
    local0[2] = *(uint32_t*)(table + 4);
    local0[3] = 0x00224560u;
    ((void (*)(void*, void*))(uintptr_t)0x001b9e24u)(arg0, (void*)local0);
}
}
