// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* DAT_00212f00;
extern void* DAT_00212f04;
extern void* DAT_00212f08;
void FUN_00190d74(void*);
void* FUN_00240d94(void*);
void* FUN_00236f84(void*);
void* FUN_001e8360(void*);
void FUN_001b9ee8(void*);
extern "C" void Auto_00212e2c(void* arg0) __asm__("Auto_00212e2c");
extern "C" void Auto_00212e2c(void* arg0) {
void* self = arg0;
void* m184 = *(void**)((uint8_t*)self + 0x184);
*(void**)((uint8_t*)self + 0) = DAT_00212f00;
if (m184) {
    void** vt = *(void***)m184;
    void (*dtor)(void*) = (void(*)(void*))*(void**)((uint8_t*)vt + 4);
    dtor(m184);
}
void* m70 = *(void**)((uint8_t*)self + 0x70);
if (m70) {
    void** vt = *(void***)m70;
    void (*dtor)(void*) = (void(*)(void*))*(void**)((uint8_t*)vt + 4);
    dtor(m70);
}
void* m170 = *(void**)((uint8_t*)self + 0x170);
if (m170) FUN_00190d74(m170);
*(void**)((uint8_t*)self + 0x138) = DAT_00212f04;
uint8_t* r4 = (uint8_t*)self + 0x138;
void* m164 = *(void**)(r4 + 0x2c);
FUN_00190d74(m164);
void* r0 = FUN_00240d94(r4 + 0x20);
r0 = FUN_00240d94((uint8_t*)r0 - 0xc);
r0 = FUN_00236f84((uint8_t*)r0 - 8);
uint8_t* r6 = (uint8_t*)r0 - 0x3c;
*(void**)r6 = DAT_00212f08;
r6 += 0x20;
void* begin = *(void**)r6;
void* end = *(void**)((uint8_t*)r6 + 4);
for (uint8_t* p = (uint8_t*)begin; p != (uint8_t*)end; p += 8) {
    void** vt = *(void***)p;
    void (*dtor)(void*) = (void(*)(void*))*(void**)((uint8_t*)vt + 0);
    dtor(p);
}
void* arr = *(void**)r6;
FUN_00190d74(arr);
void* base = (void*)(r6 - 0x98);
void* r02 = FUN_001e8360(base);
r02 = (uint8_t*)r02 - 0x90;
FUN_001b9ee8(r02);
}
