// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_0030e974(void* arg0, void* arg1) __asm__("Auto_0030e974");
extern "C" void Auto_0030e974(void* arg0, void* arg1) {
if (arg1) {
    void* o = arg1;
    void* vt = *(void**)o;
    ((void (*)(void*))(*(void**)((uint8_t*)vt + 4)))(o);
}
}
