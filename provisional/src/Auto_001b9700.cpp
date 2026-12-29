// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_001b9734(void* arg0);
void FUN_002feaa8(void* arg0);
extern "C" void Auto_001b9700(void* arg0) __asm__("Auto_001b9700");
extern "C" void Auto_001b9700(void* arg0) {
uint8_t* p = (uint8_t*)FUN_001b9734(arg0);
if (p == 0) {
    return;
}
p = p - 8;
void* fn = *(void**)p;
if (fn == 0) {
    FUN_002feaa8((void*)p);
    return;
}
((void (*)(void*))(fn))((void*)p);
return;
}
