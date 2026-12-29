// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_003fdc8c(uint8_t* arg0, int32_t arg1, uint16_t arg2, uint32_t arg3, uint8_t* arg4, int32_t arg5) __asm__("Auto_003fdc8c");
extern "C" void Auto_003fdc8c(uint8_t* arg0, int32_t arg1, uint16_t arg2, uint32_t arg3, uint8_t* arg4, int32_t arg5) {
uint8_t *obj = (uint8_t *)((void *(*)(uint32_t))(uintptr_t)0x0017A570u)(0xB0u);
if (obj != 0) {
    obj = (uint8_t *)((void *(*)(void *))(uintptr_t)0x001C623Cu)((void *)obj);
}
((void (*)(void *))(uintptr_t)0x001C615Cu)((void *)obj);
obj[0x44] = 0;
*(uint16_t *)(obj + 0x14) = (uint16_t)1;
*(uint16_t *)(obj + 0x16) = arg2;
*(uint32_t *)(obj + 0x34) = arg3;
((void (*)(void *, int32_t, uint32_t))(uintptr_t)0x00244624u)((void *)obj, arg1, 0u);
if (arg4 != 0) {
    uint8_t *sentinel = arg4 + 4;
    uint8_t *node = *(uint8_t **)sentinel;
    while (node != sentinel) {
        uint8_t *entry = node - 0x14;
        if (*(entry + 0x10) != (uint8_t)2) {
            uint32_t v0 = *(uint32_t *)(entry + 0);
            uint32_t v4 = *(uint32_t *)(entry + 4);
            ((void (*)(void *, uint32_t, uint32_t))(uintptr_t)0x001C6150u)((void *)obj, v0, v4);
        }
        node = *(uint8_t **)node;
    }
}
if (arg5 != 0) {
    *(uint32_t *)(obj + 0x20) |= 0x10u;
}
{
    uint8_t *old = *(uint8_t **)(arg0 + 0x40);
    if (old != 0) {
        uint8_t *vt = *(uint8_t **)old;
        ((void (*)(void *))(uintptr_t)(*(uint32_t *)(vt + 4)))(old);
        *(uint8_t **)(arg0 + 0x40) = 0;
    }
}
{
    uint8_t *wrapper = (uint8_t *)((void *(*)(uint32_t))(uintptr_t)0x0017A570u)(8u);
    if (wrapper != 0) {
        *(uint32_t *)wrapper = *(uint32_t *)(uintptr_t)0x003FDDACu;
        *(void **)(wrapper + 4) = (void *)obj;
    }
    *(uint8_t **)(arg0 + 0x40) = wrapper;
}
}
