// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void sub_341cd4(void *arg0);
extern void sub_357cd8(void *arg0);
extern void sub_358090(void *arg0);
extern void sub_342fa4(void *arg0, void *arg1);
extern void sub_3430d4(void *arg0);
extern const uint8_t g_lit_342b24[];
extern "C" void Auto_00342a58(void* arg0) __asm__("Auto_00342a58");
extern "C" void Auto_00342a58(void* arg0) {
uint32_t t0;
uint32_t t1;
uint32_t t2;
uint32_t t3;
void *p;

*(uint32_t *)arg0 = (uint32_t)g_lit_342b24;
sub_341cd4(&t0);
sub_341cd4(&t2);
t0 = t2 | t0;
t1 = t3 | t1;

p = *(void **)((uint8_t *)arg0 + 0x18);
if (p != 0) {
    sub_357cd8(p);
    *(uint32_t *)((uint8_t *)arg0 + 0x18) = 0;
}

p = *(void **)((uint8_t *)arg0 + 0x14);
if (p != 0) {
    sub_358090(p);
    *(uint32_t *)((uint8_t *)arg0 + 0x14) = 0;
}

p = *(void **)((uint8_t *)arg0 + 0x10);
if (p != 0) {
    ((void (*)(void *))((uint32_t *)*(uint32_t *)p)[1])(p);
    *(uint32_t *)((uint8_t *)arg0 + 0x10) = 0;
}

sub_342fa4(&t2, arg0);
t0 = t2 | t0;
t1 = t3 | t1;
sub_3430d4(arg0);
}
