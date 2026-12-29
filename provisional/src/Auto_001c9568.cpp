// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_001c9568(void* arg0) __asm__("Auto_001c9568");
extern "C" void Auto_001c9568(void* arg0) {
void* r7 = (void*)(uintptr_t)*(uint32_t*)((uint8_t*)arg0 + 0x14);
void* r4 = (void*)(uintptr_t)*(uint32_t*)r7;
uint8_t* base = (uint8_t*)(uintptr_t)*(uint32_t*)(uintptr_t)0x001C95B4U;
uint32_t r6 = *(uint32_t*)(base + 0x1A8);
uint32_t r5 = *(uint32_t*)(base + 0x1AC);
while (r4 != r7) {
    void* r0 = (void*)((uint8_t*)r4 + 8 + ((int32_t)r5 >> 1));
    if (r5 & 1) {
        void* t = (void*)(uintptr_t)*(uint32_t*)r0;
        void* fn = (void*)(uintptr_t)*(uint32_t*)((uint8_t*)t + r6);
        ((void(*)(void*))fn)(r0);
    } else {
        void* fn = (void*)(uintptr_t)r6;
        ((void(*)(void*))fn)(r0);
    }
    r4 = (void*)(uintptr_t)*(uint32_t*)r4;
}
}
