// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t sub_0048096c(void*);
uint32_t sub_002343fc(void*,void*,uint32_t);
void* sub_00190d9c(uint32_t);
uint32_t sub_0031f3a0(void*,void*,uint32_t);
uint32_t sub_00190d74(void*);
extern "C" uint32_t Auto_0047d2f0(uint32_t arg0, void* arg1, void* arg2, uint32_t arg3) __asm__("Auto_0047d2f0");
extern "C" uint32_t Auto_0047d2f0(uint32_t arg0, void* arg1, void* arg2, uint32_t arg3) {
void* l_sb;
uint8_t* l_ps;
void* l_r7;
l_sb = arg1;
l_ps = (uint8_t*)arg2;
l_r7 = *(void**)(l_ps + 4);
if (l_r7 == 0) {
    uint16_t l_zero = 0;
    return sub_002343fc(l_sb, &l_zero, 2u);
}
{
    uint16_t l_r4;
    uint16_t l_r8;
    uint16_t l_hdr;
    uint32_t l_r5;
    void* l_alloc;
    uint8_t* l_r6;
    l_r4 = (uint16_t)sub_0048096c(arg2);
    l_r8 = (uint16_t)(l_r4 + 1);
    l_hdr = l_r8;
    sub_002343fc(l_sb, &l_hdr, 2u);
    l_r5 = (uint32_t)l_r4 + 1u;
    l_alloc = sub_00190d9c((uint32_t)l_r4 + 5u);
    l_r6 = (uint8_t*)l_alloc + 4;
    *(uint32_t*)l_alloc = l_r5;
    sub_0031f3a0(l_r7, l_r6, l_r5);
    sub_002343fc(l_sb, l_r6, (uint32_t)l_r8);
    return sub_00190d74(l_alloc);
}
}
