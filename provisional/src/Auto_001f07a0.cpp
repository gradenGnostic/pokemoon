// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* sub_00245a60(void*);
void* sub_001be8f0(void);
void sub_001c756c(void*, void*);
void* sub_0023345c(void*, void*);
void* sub_001bb798(uint32_t);
void* sub_00190d9c(uint32_t);
void sub_00233580(void*);
void sub_001824ac(void*, uint32_t, void*, uint32_t);
extern void* DAT_001f0960;
extern void* DAT_001f0964;
extern void* DAT_001f0968;
extern void* DAT_001f096c;
extern void* DAT_001f0970;
extern void* DAT_001f0974;
extern "C" void Auto_001f07a0(void* arg0) __asm__("Auto_001f07a0");
extern "C" void Auto_001f07a0(void* arg0) {
void* r4 = *(void**)((uint8_t*)arg0 + 0x58);
void* sb = *(void**)((uint8_t*)arg0 + 8);
void* r8 = (uint8_t*)sub_00245a60(r4) + 0x50;
void (**vt_r8)(void*) = *(void (***)(void*))r8;
vt_r8[2](r8);
if (*(uint32_t*)((uint8_t*)r4 + 0x24) == 0) {
    void* tmp = sub_001be8f0();
    sub_001c756c(tmp, r4);
    uint8_t sp[0x20];
    *(void**)(sp + 4) = *(void**)((uint8_t*)DAT_001f0960 + 4);
    void* obj = sub_0023345c(sp + 0x10, sp + 4);
    *(void**)obj = DAT_001f0964;
    void* m = *(void**)(sp + 0x14);
    if (m == 0) {
        sub_001824ac(DAT_001f0970, 0xdc, DAT_001f096c, 0);
        m = 0;
    } else {
        uint32_t shifted = *(uint32_t*)((uint8_t*)m + 0x58) >> 0x16;
        void* mapped = sub_001bb798(shifted);
        void* g = *(void**)((uint8_t*)DAT_001f0968 + 0x78);
        void** vm = *(void***)mapped;
        void* (*fn)(void*, void*) = (void*(*)(void*, void*))vm[0x10];
        void* res = fn(mapped, g);
        if (res == 0) {
            sub_001824ac(DAT_001f0970, 0xe3, DAT_001f0974, 0);
            m = 0;
        } else {
            m = *(void**)(sp + 0x14);
        }
    }
    *(void**)((uint8_t*)m + 0x80) = r4;
    sub_00233580(sp + 0x10);
}
void* r0node = *(void**)((uint8_t*)r4 + 0x14);
void* r7 = *(void**)((uint8_t*)r4 + 0x20);
if (r0node != 0) {
    *(void**)((uint8_t*)r4 + 0x14) = *(void**)r0node;
} else {
    void* cursor = *(void**)((uint8_t*)r4 + 0x18);
    void* end = *(void**)((uint8_t*)r4 + 0x1c);
    if (cursor == end) {
        void* ctrl = *(void**)((uint8_t*)r4 + 0x10);
        uint32_t cap;
        if (ctrl == 0) {
            cap = 0x20;
        } else {
            uint32_t oldcap = *(uint32_t*)((uint8_t*)ctrl + 4);
            cap = oldcap + (oldcap >> 1) + (oldcap >> 3);
            if (oldcap + 0x20 > cap) cap = oldcap + 0x20;
        }
        void* newctrl = sub_00190d9c(0xc);
        uint8_t* arr = (uint8_t*)sub_00190d9c(cap * 12);
        *(void**)((uint8_t*)newctrl + 8) = arr;
        *(void**)newctrl = ctrl;
        *(uint32_t*)((uint8_t*)newctrl + 4) = cap;
        *(void**)((uint8_t*)r4 + 0x10) = newctrl;
        *(void**)((uint8_t*)r4 + 0x18) = arr;
        *(void**)((uint8_t*)r4 + 0x1c) = arr + cap * 12;
        r0node = arr;
    } else {
        r0node = cursor;
    }
    *(void**)((uint8_t*)r4 + 0x18) = (uint8_t*)r0node + 0xc;
}
void* r1 = (uint8_t*)r0node + 8;
if (r1 != 0) *(void**)r1 = sb;
*(void**)r0node = r7;
*(void**)((uint8_t*)r0node + 4) = *(void**)((uint8_t*)r7 + 4);
*(void**)(*(void**)((uint8_t*)r7 + 4)) = r0node;
*(void**)((uint8_t*)r7 + 4) = r0node;
uint32_t cnt = *(uint32_t*)((uint8_t*)r4 + 0x24);
*(uint32_t*)((uint8_t*)r4 + 0x24) = cnt + 1;
void (**vt2)(void*) = *(void (***)(void*))r8;
vt2[3](r8);
}
