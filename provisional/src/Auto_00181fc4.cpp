// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_00181ff4(void* arg0);
void* FUN_002feaa8(void* arg0);
extern "C" void* Auto_00181fc4(void* arg0) __asm__("Auto_00181fc4");
extern "C" void* Auto_00181fc4(void* arg0) {
uint8_t* p = (uint8_t*)FUN_00181ff4(arg0);
if (p == 0) {
    return (void*)0;
}
p = p - 8;
void* fn = *(void**)p;
if (fn == 0) {
    return FUN_002feaa8((void*)p);
}
return ((void* (*)(void*))fn)((void*)p);
}
