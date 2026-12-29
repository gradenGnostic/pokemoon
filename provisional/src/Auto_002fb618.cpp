// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_002fc898(void*);
void FUN_0030181c(void*);
extern "C" void* Auto_002fb618(void* arg0) __asm__("Auto_002fb618");
extern "C" void* Auto_002fb618(void* arg0) {
uint32_t* p = (uint32_t*)arg0;
if (p[2]) {
    void* o = (void*)(uintptr_t)p[2];
    void* vt = *(void**)o;
    ((void (*)(void*))(*(void**)((uint8_t*)vt + 4)))(o);
    p[2] = 0;
}
if (p[4]) {
    void* o = (void*)(uintptr_t)p[4];
    void* vt = *(void**)o;
    ((void (*)(void*))(*(void**)((uint8_t*)vt + 4)))(o);
    p[4] = 0;
}
if (p[1]) {
    void* o = (void*)(uintptr_t)p[1];
    void* vt = *(void**)o;
    ((void (*)(void*))(*(void**)((uint8_t*)vt + 0x18)))(o);
    p[1] = 0;
}
if (p[0]) {
    void* o = (void*)(uintptr_t)p[0];
    FUN_0030181c(FUN_002fc898(o));
    p[0] = 0;
}
return arg0;
}
