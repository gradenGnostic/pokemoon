// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void* Auto_004b087c(void* arg0) __asm__("Auto_004b087c");
extern "C" void* Auto_004b087c(void* arg0) {
uint8_t* base = (uint8_t*)arg0 - 0x20;
uint32_t L0 = *(const uint32_t*)(uintptr_t)0x004B08F0;
*(uint32_t*)base = L0;
uint32_t a = *(uint32_t*)(base + 4);
*(uint32_t*)(base + 0x20) = L0 + 0x10;
if (a != 0) {
    void* deleter = *(void**)(base + 0x28);
    void** vt = *(void***)deleter;
    ((void(*)(void*, void*))vt[4])(deleter, (void*)a);
}
uint32_t b = *(uint32_t*)(base + 8);
if (b != 0) {
    void* deleter = *(void**)(base + 0x28);
    void** vt = *(void***)deleter;
    ((void(*)(void*, void*))vt[4])(deleter, (void*)b);
}
uint32_t c = *(uint32_t*)(base + 0xc);
if (c != 0) {
    void* deleter = *(void**)(base + 0x28);
    void** vt = *(void***)deleter;
    ((void(*)(void*, void*))vt[4])(deleter, (void*)c);
}
return (void*)base;
}
