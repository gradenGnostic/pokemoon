// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
int32_t sub_0x4a5d00(void*);
void sub_0x10f70c(void*, void*);
void sub_0x324b28(void*);
extern "C" int32_t Auto_0039c298(void* arg0) __asm__("Auto_0039c298");
extern "C" int32_t Auto_0039c298(void* arg0) {
void* r5 = arg0;
void* t0 = *(void**)((uint8_t*)r5 + 0xf0);
if (t0 != 0) {
    void* t70 = *(void**)((uint8_t*)r5 + 0x70);
    void* r7 = *(void**)((uint8_t*)r5 + 0xf8);
    if (t70 != 0) {
        uint32_t r4 = 0;
        while (r4 < 14) {
            uint32_t idx = r4 & 0xffu;
            void* r6 = (uint8_t*)r7 + (uintptr_t)idx * 216;
            void* r1v = 0;
            if (sub_0x4a5d00((uint8_t*)r6 + 0x114) != 0) r1v = *(void**)((uint8_t*)r6 + 0x118);
            void* r0d = *(void**)((uint8_t*)r5 + 0x24);
            sub_0x10f70c(r0d, r1v);
            ++r4;
        }
    } else {
        void* r1v = *(void**)((uint8_t*)r7 + 0x04);
        void* r0d = *(void**)((uint8_t*)r5 + 0x24);
        sub_0x10f70c(r0d, r1v);
    }
    *(void**)((uint8_t*)r5 + 0xf0) = 0;
}
void* tf4 = *(void**)((uint8_t*)r5 + 0xf4);
if (tf4 == 0) {
    void* tf8 = *(void**)((uint8_t*)r5 + 0xf8);
    void* t1 = *(void**)((uint8_t*)tf8 + 0x04);
    void* t1c = *(void**)((uint8_t*)t1 + 0x0c);
    *(void**)((uint8_t*)r5 + 0xf4) = t1c;
    void* t0c = *(void**)((uint8_t*)tf8 + 0x04);
    sub_0x324b28(t0c);
}
void* tf8b = *(void**)((uint8_t*)r5 + 0xf8);
if (tf8b != 0) {
    void** vt = *(void***)tf8b;
    ((void (*)(void*, uint32_t))*((void**)((uint8_t*)vt + 0x54)))(tf8b, 0);
}
*(uint32_t*)((uint8_t*)r5 + 0xe8) = 1;
return 1;
}
