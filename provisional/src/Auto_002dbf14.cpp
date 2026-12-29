// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void* Auto_002dbf14(void* arg0, uint32_t arg1) __asm__("Auto_002dbf14");
extern "C" void* Auto_002dbf14(void* arg0, uint32_t arg1) {
uint8_t *self = (uint8_t *)arg0;
uint32_t idx = (uint32_t)arg1;
if (idx > 5u || idx >= (uint32_t)*(self + 0x10)) {
    uint8_t *p = *(uint8_t **)(self + 0x18);
    *(p + 0x29) = 0u;
    *(self + 0x13) = 3u;
    return (void *)p;
}
{
    uint8_t *entry = *(uint8_t **)((uint8_t *)(*(void **)(self + 4)) + (idx * 4u));
    if (*(entry + 0x1c) == 3u) {
        uint8_t *p = *(uint8_t **)(self + 0x18);
        *(p + 0x29) = 0u;
        *(self + 0x13) = 3u;
        return (void *)p;
    }
}
*(self + 0x15) = (uint8_t)idx;
((void (*)(void *, uint32_t))(uintptr_t)0x002D8C94u)(*(void **)(self + 8), idx);
if (*(self + 0x15) != 8u) {
    uint8_t *selEntry = *(uint8_t **)((uint8_t *)(*(void **)(self + 4)) + ((uint32_t)*(self + 0x15) * 4u));
    *(uint8_t **)(self + 0x1c) = selEntry;
    ((void (*)(void *, uint32_t))(uintptr_t)0x002E5F30u)((void *)selEntry, 0u);
    if (*(self + 0x11) != 0u) {
        uint32_t sel = (uint32_t)*(self + 0x15);
        void *v6 = ((void *(*)(void *))(uintptr_t)0x0048D374u)(*(void **)self);
        void *v1 = *(void **)((uint8_t *)(*(void **)self) + 8);
        uint32_t v3 = *(uint32_t *)((const uint8_t *)(uintptr_t)0x002DC044u + (sel * 4u));
        ((void (*)(void *, void *, uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)0x0030F6ACu)(v6, v1, 0x98u, v3, 2u, 0xC7u);
    }
    ((void (*)(void *))(uintptr_t)0x002E5DF0u)(*(void **)(self + 0x1c));
    *(uint8_t *)(*(uint8_t **)(self + 0x1c) + 0x29) = 1u;
}
*(self + 0x13) = 3u;
((void (*)(void *, uint32_t))(uintptr_t)0x002D8A84u)(*(void **)(self + 8), 0u);
return ((void *(*)(void *, uint32_t))(uintptr_t)0x002E6B00u)(*(void **)(*(uint8_t **)self), 0u);
}
