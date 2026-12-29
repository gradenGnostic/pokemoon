// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_00230558(void*);
extern "C" void* Auto_0019acb4(void* arg0) __asm__("Auto_0019acb4");
extern "C" void* Auto_0019acb4(void* arg0) {
void* field = *(void**)((uint8_t*)arg0 + 0x22c);
*(uint32_t*)arg0 = *(uint32_t*)(uintptr_t)0x0019ACF4;
if (field) {
    void** vt = *(void***)field;
    ((void(*)(void*))vt[1])(field);
}
*(uint32_t*)arg0 = *(uint32_t*)(uintptr_t)0x0019ACF8;
void* r = FUN_00230558((uint8_t*)arg0 + 8);
return (void*)((uint8_t*)r - 8);
}
