// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_00315258() __asm__("Auto_00315258");
extern "C" void Auto_00315258() {
void* g = *(void**)(uintptr_t)0x003152B8U;
void* v = *(void**)g;
if (v != (void*)0) {
    uint32_t s_storage[7] = {0, 0, 0, 0, 0, 0, 0};
    uint8_t* s = (uint8_t*)s_storage;
    *(void**)(s + 0x00) = v;
    *(uint32_t*)(s + 0x04) = 0xFFFFFFFFU;
    s[0x08] = 0x10U;
    *(uint32_t*)(s + 0x0C) = 0U;
    s[0x10] = 1U;
    *(uint32_t*)(s + 0x14) = 0U;
    *(uint32_t*)(s + 0x18) = 0U;
    ((void (*)(void*, void*))(uintptr_t)0x0033EFB0U)(*(void**)(*(void**)(uintptr_t)0x003152BCU), (void*)s);
    *(void**)g = (void*)0;
}
}
