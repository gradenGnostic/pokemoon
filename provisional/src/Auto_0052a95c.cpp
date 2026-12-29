// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" int32_t Auto_0052a95c(void* arg0, uint32_t arg1, uint8_t* arg2) __asm__("Auto_0052a95c");
extern "C" int32_t Auto_0052a95c(void* arg0, uint32_t arg1, uint8_t* arg2) {
if (!arg0) return -2;
void *obj = *(void **)((uint8_t *)arg0 + 0x1c);
if (!obj) return -2;
uint32_t cb = *(uint32_t *)((uint8_t *)arg0 + 0x24);
if (!cb) return -2;
uint32_t f34 = *(uint32_t *)((uint8_t *)obj + 0x34);
if (f34 != 0) {
    uint32_t data = *(uint32_t *)((uint8_t *)arg0 + 0x28);
    ((void (*)(void *, void *))(uintptr_t)cb)((void *)(uintptr_t)data, (void *)(uintptr_t)f34);
}
cb = *(uint32_t *)((uint8_t *)arg0 + 0x24);
{
    uint32_t data = *(uint32_t *)((uint8_t *)arg0 + 0x28);
    void *obj2 = *(void **)((uint8_t *)arg0 + 0x1c);
    ((void (*)(void *, void *))(uintptr_t)cb)((void *)(uintptr_t)data, obj2);
}
*(void **)((uint8_t *)arg0 + 0x1c) = 0;
return 0;
}
