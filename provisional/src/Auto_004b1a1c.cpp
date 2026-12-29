// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t sub_0x3edca0(void*);
uint32_t sub_0x48e904(void*);
void* sub_0x2f6860(void*);
void sub_0x30181c(void*);
void sub_0x358200(void*);
extern "C" uint32_t Auto_004b1a1c(void* arg0) __asm__("Auto_004b1a1c");
extern "C" uint32_t Auto_004b1a1c(void* arg0) {
uint8_t* r4 = (uint8_t*)arg0 - 4;
void* t0 = *(void**)((uint8_t*)arg0 + 0x28);
if (sub_0x3edca0(t0) != 0) return 0;
void* t1 = *(void**)(r4 + 0x28);
if (sub_0x48e904(t1) == 0) return 0;
void* p = *(void**)(r4 + 0x68);
((void (*)(void*))(*(void**)(*(void**)p)))(p);
p = *(void**)(r4 + 0x68);
uint32_t r5 = 0;
if (p != 0) {
    void* r = sub_0x2f6860(p);
    sub_0x30181c(r);
    *(void**)(r4 + 0x68) = 0;
}
void* a = *(void**)(r4 + 0x28);
if (a != 0) {
    void* vt = *(void**)a;
    ((void (*)(void*))(*(void**)((uint8_t*)vt + 4)))(a);
    *(void**)(r4 + 0x28) = 0;
}
void* b = *(void**)(r4 + 0x2c);
if (b != 0) {
    void* vt = *(void**)b;
    ((void (*)(void*))(*(void**)((uint8_t*)vt + 4)))(b);
    *(void**)(r4 + 0x2c) = 0;
}
void* c = *(void**)(r4 + 0x24);
if (c != 0) {
    void* vt = *(void**)c;
    ((void (*)(void*))(*(void**)((uint8_t*)vt + 4)))(c);
    *(void**)(r4 + 0x24) = 0;
}
sub_0x358200(*(void**)(r4 + 0x30));
return 1;
}
