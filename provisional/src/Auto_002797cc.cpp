// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint8_t g_0x2797cc_A[];
extern uint8_t g_0x2797cc_B[];
extern void* g_0x2797cc_C;
extern uint8_t g_0x2797cc_D[];
void sub_0x1076a8(void*);
void sub_0x107730(void*);
void sub_0x1082d0(void*, int32_t);
void sub_0x174354(int32_t, void*, int32_t);
void sub_0x174514(uint32_t, int32_t, int32_t);
void sub_0x279d44(void);
void sub_0x279730(void);
void svc_0x23(void);
extern "C" void Auto_002797cc() __asm__("Auto_002797cc");
extern "C" void Auto_002797cc() {
void* gA = g_0x2797cc_A;
sub_0x1076a8(gA);
uint8_t* st = g_0x2797cc_B;
int8_t s0 = *(int8_t*)st;
int8_t s1 = *(int8_t*)(st + 1);
if ((s0 & ~s1) != 0) {
    uint8_t s3 = *(uint8_t*)(st + 3);
    if (s3 != 0) sub_0x279730();
    uint32_t val = *(uint32_t*)(st + 0x0C);
    uint8_t sp[0x20];
    if (val != 0) {
        *(uint16_t*)(sp) = 1;
        *(uint16_t*)(sp + 2) = 4;
        sub_0x174354(3, sp, 0x20);
        sub_0x279d44();
    }
    *(uint16_t*)(sp) = 1;
    *(uint16_t*)(sp + 2) = 2;
    sub_0x174354(3, sp, 0x20);
    sub_0x279d44();
    if (g_0x2797cc_C != (void*)0) {
        svc_0x23();
        g_0x2797cc_C = (void*)0;
    }
    uint32_t v = *(uint32_t*)(st + 0x10);
    sub_0x174514(v, 2, 3);
    *(uint8_t*)(st + 3) = 0;
    sub_0x1082d0(g_0x2797cc_D, 1);
    *(uint8_t*)(st + 1) = 1;
}
sub_0x107730(gA);
}
