// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_003b04c4(void*);
extern void* DAT_003afd94;
extern "C" void* Auto_003afd2c(void* arg0) __asm__("Auto_003afd2c");
extern "C" void* Auto_003afd2c(void* arg0) {
uint8_t* r4 = (uint8_t*)arg0;
uint8_t r0_byte = r4[0x52];
*(void**)r4 = DAT_003afd94;
void* r0 = (void*)0;
if (r0_byte != 0) {
    void* p = *(void**)(r4 + 0x54);
    r0 = p;
    if (p != (void*)0) {
        void* t = FUN_003b04c4(p);
        void* o = *(void**)t;
        void* p2 = *(void**)(r4 + 0x54);
        void* vt = *(void**)o;
        typedef void* (*Fn)(void*, void*);
        r0 = ((Fn)*(void**)((uint8_t*)vt + 4))(o, p2);
    }
}
uint8_t r5 = 0;
r4[0xc] = 0;
void* t2 = FUN_003b04c4(r0);
void* o2 = *(void**)t2;
void* r1 = *(void**)(r4 + 0x18);
void* vt2 = *(void**)o2;
typedef void (*Fn2)(void*, void*);
((Fn2)*(void**)((uint8_t*)vt2 + 4))(o2, r1);
r4[0xc] = 0;
return (void*)r4;
}
