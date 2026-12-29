// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_0031747c(void*, void*, void*, void*);
void* FUN_00105500(uint32_t, void*);
void* FUN_00317f24(void*, void*, void*);
extern "C" void* Auto_00317c94(void* arg0, void* arg1, void* arg2, void* arg3) __asm__("Auto_00317c94");
extern "C" void* Auto_00317c94(void* arg0, void* arg1, void* arg2, void* arg3) {
void** vt = *(void***)arg0;
void* (*fn0)(void*) = (void*(*)(void*))vt[13];
void* t = fn0(arg0);
void* u = FUN_0031747c(t, arg1, arg2, arg3);
void* p = FUN_00105500(0x10, arg0);
void* r5 = 0;
if (p != 0) r5 = FUN_00317f24(p, arg0, u);
if (u != 0) {
void** vt2 = *(void***)u;
void (*dtor)(void*) = (void(*)(void*))vt2[2];
dtor(u);
}
return r5;
}
