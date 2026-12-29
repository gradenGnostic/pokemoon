// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" uint32_t Auto_003126ec(void* arg0, void* arg1) __asm__("Auto_003126ec");
extern "C" uint32_t Auto_003126ec(void* arg0, void* arg1) {
uint8_t* self = (uint8_t*)arg0;
uint8_t* a1 = (uint8_t*)arg1;
uint32_t state = *(uint32_t*)(self + 0x18);
if (state == 0u) {
    ((void (*)(void*, uint32_t))(uintptr_t)0x00429A84u)(arg0, 0u);
    uint8_t* basePtr = (uint8_t*)(uintptr_t)(*(uint32_t*)(uintptr_t)0x00312810u);
    uint32_t idx = *(uint32_t*)(basePtr + 4);
    if (idx <= 6u) {
        uint8_t* table = (uint8_t*)(uintptr_t)(*(uint32_t*)(uintptr_t)0x00312814u);
        *(self + 0x54) = *(table + idx);
        uint8_t* r5 = (uint8_t*)(uintptr_t)(*(uint32_t*)(a1 + 0x24));
        if (*(uint32_t*)(self + 0x58) == 0u) {
            *(uint32_t*)(self + 0x58) = *(uint32_t*)(r5 + 0x0C);
        }
        uint32_t v = *(uint32_t*)(r5 + 4);
        *(uint32_t*)(self + 0xF8) = v + 0xEA0u;
        ((void (*)(void*, void*, void*, void*, void*))(uintptr_t)0x002E5918u)(
            *(void**)(self + 0x24),
            arg1,
            (void*)(self + 0x54),
            (void*)(self + 0x1A4),
            (void*)(self + 0x144));
    }
    *(uint32_t*)(self + 0x18) = 1u;
    return 0u;
}
if (state == 1u) {
    uint32_t r = ((uint32_t (*)(void*))(uintptr_t)0x004A3208u)(arg1);
    if (r != 0u) {
        uint8_t* p = (uint8_t*)(uintptr_t)(*(uint32_t*)(self + 0x24));
        if (*(uint32_t*)(p + 0x2C) != 0u) {
            *(uint32_t*)(self + 0x18) = 2u;
        }
        return 0u;
    }
    *(uint32_t*)(self + 0x18) = 3u;
    return 0u;
}
if (state == 2u) {
    ((void (*)(void*))(uintptr_t)0x003124B8u)(arg0);
    return 0u;
}
if (state == 3u) {
    *(uint32_t*)(self + 0x18) = 4u;
    return 1u;
}
return 0u;
}
