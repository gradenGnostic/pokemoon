// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void sub_0x0018dd10(void*);
void sub_0x004803ac(void*, void*);
void sub_0x00248fbc(void*, void*);
void sub_0x00236f84(void*);
void* sub_0x0018de4c(void*, void*);
void* sub_0x00483fc0(void*);
void* sub_0x00230b20(void);
void* sub_0x0018db8c(void*, uint32_t);
void sub_0x0018de44(void*, void*);
void sub_0x0018dd80(void*);
void sub_0x00236ed4(void*, void*);
extern void* g_0x00588e90;
extern "C" void Auto_00588db4(void* arg0, void* arg1) __asm__("Auto_00588db4");
extern "C" void Auto_00588db4(void* arg0, void* arg1) {
uint8_t buf[0x434];
uint8_t* r6 = buf;
void* r7 = arg0;
uint8_t* r4 = (uint8_t*)arg1;
sub_0x0018dd10(r6);
uint8_t* r5 = r6 + 0x428;
sub_0x004803ac(r5, r4);
sub_0x00248fbc(r6, r5);
sub_0x00236f84(r5);
void* sb = sub_0x0018de4c(r6, (void*)0x00588E78);
r4 = r4 + 0x48;
void* r8 = sub_0x00483fc0(r4);
r5 = r6 + 0x214;
sub_0x0018dd10(r5);
sub_0x0018de4c(r5, r8);
sub_0x0018de4c(r5, g_0x00588e90);
void* r0 = sub_0x00230b20();
r0 = sub_0x0018db8c(r0, *(uint32_t*)r4);
sub_0x0018de44(sb, r0);
sub_0x0018dd80(r5);
void* r1 = *(void**)(r6 + 4);
sub_0x00236ed4(r7, r1);
sub_0x0018dd80(r6);
}
