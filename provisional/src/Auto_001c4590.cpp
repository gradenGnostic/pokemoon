// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* sub_00232050(void);
uint32_t sub_001e12d4(void*, void*);
void sub_001c41a4(void*, void*);
void* sub_00240c90(void*);
void sub_002300b8(void*);
void* sub_0017a570(uint32_t);
void sub_001b9d00(void*, void*, void*);
extern "C" void Auto_001c4590(void* arg0) __asm__("Auto_001c4590");
extern "C" void Auto_001c4590(void* arg0) {
void* r4 = arg0;
void* r0 = sub_00232050();
uint32_t r1 = *(uint32_t*)((uint8_t*)r4 + 0x68);
r0 = *(void**)((uint8_t*)r0 + 0x10);
uint32_t cond = sub_001e12d4(r0, (void*)(uintptr_t)r1);
if (cond == 0) {
    uint32_t sp[4] = {0, 0, 0, 0};
    sp[3] = *(uint32_t*)0x001C467C;
    void* rp = sub_00240c90(sp);
    sub_001c41a4(r4, rp);
} else {
    uint8_t mode = *(uint8_t*)((uint8_t*)r4 + 0x1a0);
    if (mode == 2) {
        void* obj = *(void**)((uint8_t*)r4 + 0x280);
        uint32_t r2 = *(uint32_t*)((uint8_t*)r4 + 0x2a8);
        uint32_t r3 = *(uint32_t*)((uint8_t*)r4 + 0x2ac);
        void** vt = *(void***)obj;
        ((void(*)(void*, uint32_t, uint32_t))vt[3])(obj, r2, r3);
        sub_002300b8(r4);
        void* newObj = sub_0017a570(0x10);
        if (newObj != 0) {
            void* base = *(void**)0x001C4680;
            uint32_t r3v = *(uint32_t*)((uint8_t*)base + 0x10);
            uint32_t ipv = *(uint32_t*)0x001C4684;
            uint32_t r1v = *(uint32_t*)((uint8_t*)base + 0x14);
            uint32_t* lr = (uint32_t*)((uint8_t*)newObj + 8);
            *(uint32_t*)((uint8_t*)newObj + 4) = r3v;
            *(uint32_t*)newObj = ipv;
            lr[0] = r1v;
            lr[1] = 0x001C4688;
        }
        sub_001b9d00(r4, (uint8_t*)r4 + 0x208, newObj);
    } else {
        uint32_t sp[3];
        sp[0] = *(uint32_t*)((uint8_t*)r4 + 0x1c8);
        sp[1] = *(uint32_t*)((uint8_t*)r4 + 0x1cc);
        sp[2] = *(uint32_t*)((uint8_t*)r4 + 0x1d0);
        sub_001c41a4(r4, sp);
    }
}
}
