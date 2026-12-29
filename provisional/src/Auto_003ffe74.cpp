// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t DAT_003ffed8;
uint32_t FUN_001089d0(void*, int32_t);
extern "C" void Auto_003ffe74(int32_t arg0) __asm__("Auto_003ffe74");
extern "C" void Auto_003ffe74(int32_t arg0) {
int32_t arg = arg0;
uint8_t* g = (uint8_t*)(uintptr_t)DAT_003ffed8;
void* f4 = *(void**)(g + 4);
void** vt4 = *(void***)f4;
typedef int32_t (*Fn)(void*);
int32_t r = ((Fn)vt4[11])(f4);
if (r > arg) {
    int32_t t = FUN_001089d0(f4, arg);
    if (t != 0) return;
}
void* f8 = *(void**)(g + 8);
if (f8) {
    void** vt8 = *(void***)f8;
    typedef int32_t (*Fn2)(void*);
    ((Fn2)vt8[6])(f8);
}
void* f0 = *(void**)(g + 0);
FUN_001089d0(f0, arg);
}
