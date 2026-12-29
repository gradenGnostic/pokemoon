// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_0023e110(void* arg0, void* arg1) __asm__("Auto_0023e110");
extern "C" void Auto_0023e110(void* arg0, void* arg1) {
uint8_t* self = (uint8_t*)arg0;
uint8_t* obj = (uint8_t*)arg1;
uint8_t* r7 = *(uint8_t**)(self + 0x224);
*(uint8_t*)(r7 + 0x44) = (uint8_t)(*(uint16_t*)(self + 0x98));

uintptr_t vtbl = *(uintptr_t*)obj;
uint32_t kind = ((uint32_t (*)(void*))(uintptr_t)(*(uintptr_t*)((uint8_t*)vtbl + 0xC)))(obj);

uintptr_t sl = (uintptr_t)*(const uint32_t*)(uintptr_t)0x0023E228u;
uint32_t sb = *(const uint32_t*)(uintptr_t)0x0023E22Cu;

if (kind == 6u) {
    uint8_t* slot = r7 + 4;
    ((void (*)(void*, void*))(uintptr_t)0x002335C0u)((void*)(r7 + 0x14), (void*)self);
    uintptr_t cb = *(uintptr_t*)((uint8_t*)sl + 0x34);
    if (cb != 0u) {
        ((void (*)(void*))(uintptr_t)cb)((void*)slot);
    }
    uint32_t tmp = 0u;
    uint8_t tmpObj[32];
    void* out = ((void* (*)(void*, void*))(uintptr_t)0x0023345Cu)((void*)tmpObj, (void*)&tmp);
    *(uint32_t*)out = sb;
    ((void (*)(void*, void*))(uintptr_t)0x00233780u)((void*)(r7 + 0x14), out);
    ((void (*)(void*))(uintptr_t)0x00233580u)((void*)tmpObj);
} else {
    uintptr_t vtbl2 = *(uintptr_t*)obj;
    uint32_t kind2 = ((uint32_t (*)(void*))(uintptr_t)(*(uintptr_t*)((uint8_t*)vtbl2 + 0xC)))(obj);
    if (kind2 == 9u) {
        uint8_t* slot = r7 + 0x24;
        ((void (*)(void*, void*))(uintptr_t)0x002335C0u)((void*)(r7 + 0x34), (void*)self);
        uintptr_t cb = *(uintptr_t*)((uint8_t*)sl + 0x34);
        if (cb != 0u) {
            ((void (*)(void*))(uintptr_t)cb)((void*)slot);
        }
        uint32_t tmp = 0u;
        uint8_t tmpObj[32];
        void* out = ((void* (*)(void*, void*))(uintptr_t)0x0023345Cu)((void*)tmpObj, (void*)&tmp);
        *(uint32_t*)out = sb;
        ((void (*)(void*, void*))(uintptr_t)0x00233780u)((void*)(r7 + 0x34), out);
        ((void (*)(void*))(uintptr_t)0x00233580u)((void*)tmpObj);
    }
}
}
