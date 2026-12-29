// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* DAT_001c9fe4;
void FUN_0057a7f8(void*,void*,void*);
void FUN_0057ae54(void*,void*,void*,void*);
void FUN_00190d74(void*);
extern "C" void* Auto_001c9ef8(void* arg0) __asm__("Auto_001c9ef8");
extern "C" void* Auto_001c9ef8(void* arg0) {
void* r4 = arg0;
*(void**)r4 = DAT_001c9fe4;
while (*(void**)((uint8_t*)r4 + 0x18) != 0) {
    void* a = *(void**)((uint8_t*)r4 + 0x14);
    a = *(void**)((uint8_t*)a + 8);
    void* b = *(void**)((uint8_t*)a + 0x18);
    if (b != 0) {
        void** vt = (void**) *(void**)b;
        ((void(*)(void*))vt[1])(b);
    }
    void* cur = *(void**)((uint8_t*)r4 + 0x14);
    uint8_t tmp[0x14];
    *(void**)tmp = *(void**)((uint8_t*)cur + 8);
    FUN_0057a7f8(tmp + 0xc, (uint8_t*)r4 + 4, tmp);
}
r4 = (uint8_t*)r4 + 4;
if (*(void**)((uint8_t*)r4 + 0x10) != 0) {
    uint8_t tmp[0x14];
    *(void**)(tmp + 8) = *(void**)((uint8_t*)r4 + 0x10);
    void* node = *(void**)((uint8_t*)r4 + 0x10);
    *(void**)(tmp + 4) = *(void**)((uint8_t*)node + 8);
    void** r3 = (void**)(tmp + 8);
    void** r2 = (void**)(tmp + 4);
    void* r1 = r4;
    void* r0 = tmp + 0x10;
    FUN_0057ae54(r0, r1, r2, r3);
    node = *(void**)((uint8_t*)r4 + 0x10);
    void* nxt = *(void**)((uint8_t*)r4 + 4);
    *(void**)((uint8_t*)node + 0xc) = nxt;
    *(void**)((uint8_t*)r4 + 4) = node;
    void* head = *(void**)((uint8_t*)r4);
    while (head != 0) {
        void* r5 = head;
        head = *(void**)head;
        *(void**)((uint8_t*)r4) = head;
        void* p = *(void**)((uint8_t*)r5 + 8);
        FUN_00190d74(p);
        FUN_00190d74(r5);
    }
}
return (uint8_t*)r4 - 4;
}
