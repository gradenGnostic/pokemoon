// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* f_00232050(void);
extern void* f_001e12d4(void*, uint32_t);
extern void f_0017c1c0(void*, uint32_t, void*, uint32_t);
extern "C" void Auto_0031f590(void* arg0, uint32_t* arg1, uint32_t* arg2) __asm__("Auto_0031f590");
extern "C" void Auto_0031f590(void* arg0, uint32_t* arg1, uint32_t* arg2) {
uint8_t* self = (uint8_t*)arg0;
uint32_t* p2 = (uint32_t*)arg1;
uint32_t v = *(uint32_t*)arg2;
void* tmp = f_00232050();
uintptr_t r5v;
if (tmp != 0) r5v = (uintptr_t)(*(uint8_t**)((uint8_t*)tmp + 0x0C)) + 0x50u;
else r5v = 0x50u;
uint8_t* r5 = (uint8_t*)r5v;
((void (*)(void*))(*(void***)r5)[2])(r5);
void* t2 = f_00232050();
void* obj10 = *(void**)((uint8_t*)t2 + 0x10);
void* found = f_001e12d4(obj10, v);
if (found != 0) {
    uint32_t words[3];
    words[0] = p2[0];
    words[1] = p2[1];
    words[2] = p2[2];
    uint32_t mode = ((int32_t)p2[0] >= 0) ? 2u : 3u;
    f_0017c1c0(found, mode, (void*)words, 1u);
}
void* s4 = *(void**)(self + 4);
((void (*)(void*, void*))(*(void***)s4)[16])(s4, self);
((void (*)(void*))(*(void***)r5)[3])(r5);
return;
}
