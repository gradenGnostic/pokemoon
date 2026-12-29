// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* DAT_001E96B0;
extern uint32_t sub_001D9758(uint32_t);
extern void sub_0017A54C(void*);
extern void sub_00573ACC(void*, void*, void*, void*);
extern void sub_00190D74(void*);
extern void sub_001A02B0(void);
extern void* sub_0019D754(void*);
extern "C" void* Auto_001e95cc(uint8_t* arg0) __asm__("Auto_001e95cc");
extern "C" void* Auto_001e95cc(uint8_t* arg0) {
uint32_t v = *(uint32_t*)(arg0 + 0x14);
*(void**)arg0 = DAT_001E96B0;
if (v != 0) {
    sub_0017A54C((void*)sub_001D9758(v));
}
uint32_t p = *(uint32_t*)(arg0 + 0x18);
if (p != 0) {
    uint8_t* r4 = (uint8_t*)(p + 4);
    uint32_t cur = *(uint32_t*)(r4 + 0x10);
    if (cur != 0) {
        uint32_t sp4 = cur;
        uint32_t sp0 = *(uint32_t*)(cur + 8);
        uint32_t sp8 = 0;
        sub_00573ACC(&sp8, r4, &sp0, &sp4);
        uint32_t r0v = *(uint32_t*)(r4 + 0x10);
        uint32_t r1v = *(uint32_t*)(r4 + 4);
        *(uint32_t*)(r0v + 0xC) = r1v;
        *(uint32_t*)(r4 + 4) = r0v;
        uint32_t node = *(uint32_t*)r4;
        while (node != 0) {
            uint32_t next = *(uint32_t*)node;
            *(uint32_t*)r4 = next;
            sub_00190D74((void*)*(uint32_t*)(node + 8));
            sub_00190D74((void*)node);
            node = *(uint32_t*)r4;
        }
    }
    sub_0017A54C((void*)(r4 - 4));
}
uint32_t obj = *(uint32_t*)(arg0 + 0x10);
if (obj != 0) {
    uint32_t vt = *(uint32_t*)obj;
    ((void(*)(uint32_t))(*(uint32_t*)(vt + 4)))(obj);
}
sub_001A02B0();
return sub_0019D754(arg0);
}
