// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void* Auto_003f53d0(void* arg0) __asm__("Auto_003f53d0");
extern "C" void* Auto_003f53d0(void* arg0) {
uint8_t* self = (uint8_t*)arg0;
void** slot = *(void***)((uint8_t*)0 + 0x003F5504u);
if (*slot != (void*)0) {
    ((void (*)(uint32_t, uint32_t, uint32_t))((uint8_t*)0 + 0x001074BCu))(0u, 0u, 0u);
}
{
    uint32_t vtable = *(uint32_t*)((uint8_t*)0 + 0x003F5508u);
    *slot = (void*)self;
    *(uint32_t*)self = vtable;
}
*(uint32_t*)(self + 8) = 0u;
*(uint32_t*)(self + 12) = 0u;
*(uint32_t*)(self + 16) = 0u;
*(uint32_t*)(self + 20) = 0u;
*(uint32_t*)(self + 0x84) = 0u;
*(uint32_t*)(self + 0x88) = 0u;
*(uint32_t*)(self + 0x8c) = 0u;
*(uint32_t*)(self + 0x90) = 0u;
*(uint32_t*)(self + 0x94) = 0u;
*(uint32_t*)(self + 0x98) = 0u;
*(uint32_t*)(self + 0x80) = *(uint32_t*)((uint8_t*)0 + 0x003F550Cu);
*(uint32_t*)(self + 0x9c) = 0u;
{
    void* copied = ((void* (*)(void*, const void*, uint32_t))((uint8_t*)0 + 0x00100050u))((void*)(self + 0x114), *(const void**)((uint8_t*)0 + 0x003F5510u), 0x10u);
    uint8_t* base = (uint8_t*)copied - 0x94;
    *(uint32_t*)(base + 0x10) = 5u;
    *(uint32_t*)(base + 4) = (uint32_t)(base + 0x80 - (uint8_t*)0);
    *(uint32_t*)(base + 8) = (uint32_t)(base + 0x94 - (uint8_t*)0);
    *(uint32_t*)(base + 0xc) = (uint32_t)(base + 0xe4 - (uint8_t*)0);
    for (uint32_t i = 0u; i < *(uint32_t*)(base + 0x10); i = i + 1u) {
        uint8_t* nodes = (uint8_t*)(uintptr_t)(*(uint32_t*)(base + 8));
        *(uint32_t*)(nodes + i * 16u) = (uint32_t)((base + 0x80 + i * 4u) - (uint8_t*)0);
        *(uint32_t*)(nodes + i * 16u + 8u) = 0u;
        *(uint32_t*)(nodes + i * 16u + 4u) = (uint32_t)((nodes + i * 16u - 16u) - (uint8_t*)0);
        if (*(uint32_t*)(base + 0x10) > i + 1u) {
            *(uint32_t*)(nodes + i * 16u + 8u) = (uint32_t)((nodes + i * 16u + 16u) - (uint8_t*)0);
        }
        {
            uint8_t* arr = (uint8_t*)(uintptr_t)(*(uint32_t*)(base + 0xc));
            *(uint32_t*)(arr + i * 4u) = 0u;
        }
    }
    {
        uint8_t* nodes = (uint8_t*)(uintptr_t)(*(uint32_t*)(base + 8));
        *(uint32_t*)(base + 0x14) = (uint32_t)(nodes - (uint8_t*)0);
    }
    *(uint32_t*)(base + 0x18) = 0u;
    *(uint32_t*)(base + 0x1c) = 0u;
    return (void*)(base - 0x80);
}
}
