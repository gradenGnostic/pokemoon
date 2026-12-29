// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* FUN_001a4d3c(void* arg0);
extern void* FUN_002feaa8(void* arg0);
extern "C" void* Auto_001a4d0c(void* arg0) __asm__("Auto_001a4d0c");
extern "C" void* Auto_001a4d0c(void* arg0) {
void* r0;
uint8_t* p;
void* fn;
r0 = FUN_001a4d3c(arg0);
if (r0 == 0) {
    return 0;
}
p = (uint8_t*)r0 - 8;
fn = *(void**)p;
if (fn == 0) {
    return FUN_002feaa8((void*)p);
}
return ((void* (*)(void*))fn)((void*)p);
}
