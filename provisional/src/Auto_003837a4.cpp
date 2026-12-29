// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void* Auto_003837a4(void* arg0) __asm__("Auto_003837a4");
extern "C" void* Auto_003837a4(void* arg0) {
void* p = *(void**)((uint8_t*)arg0 + 0x1F8);
if (p != (void*)0) {
    void** vt = *(void***)p;
    void (*fn)(void*) = (void(*)(void*))vt[1];
    fn(p);
    *(void**)((uint8_t*)arg0 + 0x1F8) = (void*)0;
}
return arg0;
}
