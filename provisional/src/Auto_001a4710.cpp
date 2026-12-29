// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_00238d5c(void*);
void* G_001A476C;
void* G_001A4770;
void* G_001A4774;
extern "C" void Auto_001a4710(void* arg0) __asm__("Auto_001a4710");
extern "C" void Auto_001a4710(void* arg0) {
void* x = FUN_00238d5c(arg0);
int32_t val = *(int32_t*)((uint8_t*)arg0 + 0xb0);
void* baseptr = x ? *(void**)((uint8_t*)x + 0x90) : 0;
void* ptr = (void*)((uint8_t*)baseptr + (val >> 1));
void* r1;
if (val & 1) {
    void* arr = *(void**)ptr;
    uint32_t idx = *(uint32_t*)((uint8_t*)arg0 + 0xac);
    r1 = ((void**)arr)[idx];
} else {
    r1 = *(void**)((uint8_t*)arg0 + 0xac);
}
void* r6 = ((void*(*)(void*))r1)(ptr);
void* r5 = (uint8_t*)arg0 + 0x7c;
void* o = r5;
void* vt0 = *(void**)o;
void (*m8)(void*) = *(void(**)(void*))((uint8_t*)vt0 + 8);
m8(o);
void* g = r6 ? G_001A476C : G_001A4770;
*(void**)((uint8_t*)arg0 + 0x6c) = g;
*(void**)((uint8_t*)arg0 + 0x70) = G_001A4774;
*(uint32_t*)((uint8_t*)arg0 + 0x74) = 0x73;
void* vt1 = *(void**)r5;
void (*m12)(void*) = *(void(**)(void*))((uint8_t*)vt1 + 0xc);
m12(r5);
}
