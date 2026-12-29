// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_00190d74(void*);
extern "C" void* Auto_0058dfb8(void* arg0) __asm__("Auto_0058dfb8");
extern "C" void* Auto_0058dfb8(void* arg0) {
void* begin = *(void**)arg0;
void* end = *(void**)((uintptr_t)arg0 + 4);
void* p = begin;
while (p != end) {
    void* vt = *(void**)p;
    void* fn = *(void**)vt;
    ((void (*)(void*))fn)(p);
    p = (void*)((uintptr_t)p + 0x9c);
}
FUN_00190d74(begin);
return arg0;
}
