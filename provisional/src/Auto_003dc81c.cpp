// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* ext_3f7e88(uint32_t, void*);
int ext_21b4d0(void*, void*, void*);
void* ext_17a570(uint32_t);
void ext_583910(void*, void*, uint32_t, uint32_t, void*);
void* ext_3ffbdc();
void ext_3ded8c(void*);
void ext_3de8c8(void*, void*);
void ext_357688();
extern "C" uint32_t Auto_003dc81c(void* arg0) __asm__("Auto_003dc81c");
extern "C" uint32_t Auto_003dc81c(void* arg0) {
uint8_t* self = (uint8_t*)arg0;
if (self[9] != 0 && self[11] != 0) {
    return 0;
}
self[9] = 1;

static uint32_t g1 = 0;
void* r8 = ext_3f7e88(1, (void*)&g1);

*(void**)(self + 0x390) = 0;

void** vec = *(void***)(self + 0x20);
void* begin = vec[0];
void* end = vec[1];
if (begin != end) {
    uint8_t* cur = (uint8_t*)begin;
    while (cur != (uint8_t*)end) {
        void** vtbl = *(void***)cur;
        ((void(*)(void*))vtbl[0])(cur);
        cur += 0x2c;
    }
    vec[1] = begin;
}

int ok = ext_21b4d0(*(void**)(self + 0x28), r8, (void*)vec);
if (ok == 0) {
    if (r8 != 0) {
        void** vtbl = *(void***)r8;
        ((void(*)(void*))vtbl[1])(r8);
    }
    self[9] = 0;
    *(void**)(self + 0x390) = 0;
    void* r4 = ext_3ffbdc();
    uint8_t buf[12];
    ext_3ded8c(buf);
    ext_3de8c8(buf, r4);
    ext_357688();
    return 0;
}

*(void**)(self + 0x390) = r8;
void* alloc = ext_17a570(0x14);
if (alloc != 0) {
    static uint32_t g2buf[4] = {0, 0, 0, 0};
    void* g2 = g2buf;
    uint32_t r2 = ((uint32_t*)g2)[2];
    uint32_t r3 = ((uint32_t*)g2)[3];
    ext_583910(alloc, self, r2, r3, r8);
}
return 1;
}
