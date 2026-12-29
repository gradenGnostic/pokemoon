// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_00179f64(void* arg0, void* arg1) __asm__("Auto_00179f64");
extern "C" void Auto_00179f64(void* arg0, void* arg1) {
void* x = arg0;
void* y = arg1;
if (*(void**)((uint8_t*)x + 8)) {
    void* p = *(void**)((uint8_t*)x + 8);
    void** vt = *(void***)p;
    ((void(*)(void*))vt[3])(p);
    p = *(void**)((uint8_t*)x + 8);
    vt = *(void***)p;
    ((void(*)(void*))vt[5])(p);
    p = *(void**)((uint8_t*)x + 8);
    vt = *(void***)p;
    ((void(*)(void*))vt[7])(p);
}
*(void**)((uint8_t*)x + 8) = y;
if (y) {
    void** vt = *(void***)y;
    ((void(*)(void*, void*))vt[2])(y, x);
    vt = *(void***)y;
    ((void(*)(void*, void*))vt[4])(y, (uint8_t*)x + 0x0c);
    vt = *(void***)y;
    ((void(*)(void*, void*))vt[6])(y, (uint8_t*)x + 0x78);
}
}
