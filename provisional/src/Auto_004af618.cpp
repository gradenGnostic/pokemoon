// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void sub_0x48e6fc(void*, void*, void*);
uint32_t sub_0x453334(void*, int32_t);
extern "C" void Auto_004af618(void* arg0, int32_t arg1) __asm__("Auto_004af618");
extern "C" void Auto_004af618(void* arg0, int32_t arg1) {
uint8_t* r4 = (uint8_t*)arg0 - 0xcc;
int32_t r5 = arg1;
void* o = *(void**)r4;
void* fn = *(void**)((uint8_t*)o + 0x20);
if (((uint32_t (*)(void*))fn)(r4) != 0) return;
if (*(uint8_t*)(r4 + 0xfc) != 0) {
    void* f = *(void**)(r4 + 0xf0);
    if (f != 0) {
        void* f2 = *(void**)((uint8_t*)f + 0x88);
        if (f2 != 0) {
            uint8_t idx = *(uint8_t*)(r4 + 0xe8);
            uint32_t r2v = idx + (idx << 1);
            void* r1 = r4 + (r2v << 2) + 0xd0;
            void* r2p = r4 + (r2v << 2) + 0xd4;
            sub_0x48e6fc(f2, r1, r2p);
        }
    }
}
uint32_t r6 = sub_0x453334(r4, r5);
if (r6 != 0) {
    void* q = *(void**)(r4 + 0xec);
    if (q != 0) {
        uint32_t old = *(uint32_t*)((uint8_t*)q + 4);
        (void)old;
        *(uint32_t*)((uint8_t*)q + 4) = 6;
        *(uint32_t*)((uint8_t*)q + 8) = r6;
        void* o2 = *(void**)(r4 + 0xec);
        *(uint32_t*)((uint8_t*)o2 + 0xc) = r6;
        *(uint8_t*)((uint8_t*)o2 + 0x10) = 1;
    }
}
}
