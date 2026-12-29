// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void* Auto_00160888(void* arg0) __asm__("Auto_00160888");
extern "C" void* Auto_00160888(void* arg0) {
void* obj = arg0;
void* sub = *(void**)((uint8_t*)obj + 0x3c);
*(uint32_t*)((uint8_t*)obj + 0) = *(const uint32_t*)(uintptr_t)0x001608D4u;
if (sub != 0) {
    void* vtbl = *(void**)sub;
    ((void (*)(void*))(*(void**)((uint8_t*)vtbl + 4)))(sub);
}
sub = *(void**)((uint8_t*)obj + 0x40);
if (sub != 0) {
    void* vtbl = *(void**)sub;
    ((void (*)(void*))(*(void**)((uint8_t*)vtbl + 4)))(sub);
}
return ((void* (*)(void*))(uintptr_t)0x002302D8u)(obj);
}
