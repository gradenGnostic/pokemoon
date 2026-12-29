// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void f_0x2389c4(void*);
void* f_0x245a60(void);
void f_0x242d9c(void*, uint32_t, uint32_t);
void* f_0x24310c(void*, void*);
void f_0x242d80(void*, uint32_t);
void f_0x2343fc(void*, void*, uint32_t);
void f_0x1f7ed4(void*, int32_t);
void f_0x17944c(void*, void*);
void* f_0x4843bc(void*, uint32_t);
void* f_0x1a0ecc(void*, void*, void*);
void f_0x238b34(void*);
extern void* G_0x21B4CC;
extern void* G_0x21B4C8;
extern "C" void* Auto_0021b370(void* arg0, int32_t* arg1, uint32_t* arg2, int32_t arg3, uint8_t* arg4) __asm__("Auto_0021b370");
extern "C" void* Auto_0021b370(void* arg0, int32_t* arg1, uint32_t* arg2, int32_t arg3, uint8_t* arg4) {
uint8_t stack[0x40];
void* r5 = arg0;
void* sl = arg1;
void* r8 = arg4;
void* sb = arg2;
int32_t r7 = arg3;
f_0x2389c4(stack);
void* r4 = (uint8_t*)f_0x245a60() + 0x50;
{
    void** vt = *(void***)r4;
    ((void(*)(void*))vt[2])(r4);
}
void* r6 = stack;
f_0x242d9c(r6, *(uint16_t*)((uint8_t*)r5 + 0x20), 1);
int32_t r0 = (int32_t)(uintptr_t)f_0x24310c(r6, sl);
if (r0 == 0) {
    void** vt = *(void***)r4;
    ((void(*)(void*))vt[3])(r4);
    f_0x238b34(stack);
    return nullptr;
}
f_0x242d80(r6, 1);
f_0x2343fc(r6, sb, 4);
f_0x1f7ed4(r6, r7);
f_0x17944c(r6, r8);
*(void**)G_0x21B4CC = (void*)G_0x21B4C8;
uint8_t b = *(uint8_t*)((uint8_t*)r5 + 0x34);
if (b != 0) {
    int32_t r0b = (int32_t)(uintptr_t)f_0x4843bc(r5, 0x10);
    if (r0b != 0) {
        void** vt = *(void***)r4;
        ((void(*)(void*))vt[3])(r4);
        void* r4b = f_0x1a0ecc(r5, sl, stack);
        f_0x238b34(stack);
        return r4b;
    }
}
void* r5b = f_0x1a0ecc(r5, sl, stack);
void** vt = *(void***)r4;
((void(*)(void*))vt[3])(r4);
f_0x238b34(stack);
return r5b;
}
