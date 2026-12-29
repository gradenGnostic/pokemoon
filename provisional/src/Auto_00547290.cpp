// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* L_0x547350;
void* L_0x547354;
void* L_0x547358;
void* L_0x54735c;
void* sub_0x190d98(int32_t);
void* sub_0x190d9c(uint32_t);
void sub_0x100050(void*, void*, uint32_t, int32_t);
extern "C" void Auto_00547290(void* arg0) __asm__("Auto_00547290");
extern "C" void Auto_00547290(void* arg0) {
uint8_t* o = (uint8_t*)arg0;
void* g = L_0x547350;
int32_t count = *(int32_t*)g;
if (count == -1) {
    void* p = sub_0x190d98(-12);
    if (p != 0) {
        uint32_t* h = (uint32_t*)p;
        h[0] = 0x14;
        h[1] = (uint32_t)count;
        sub_0x100050((uint8_t*)p + 8, L_0x547354, 0x14, count);
    }
}
count = *(int32_t*)g;
void* mem = sub_0x190d9c((uint32_t)count * 20u);
*(void**)(o + 8) = mem;
count = *(int32_t*)g;
uint32_t i = 0;
while (i < (uint32_t)count) {
    void* elem = (uint8_t*)mem + (uintptr_t)i * 20u;
    if (elem != 0) {
        *(void**)elem = L_0x547358;
        *(void**)((uint8_t*)elem + 4) = *(void**)(o + 0x24);
        *(uint8_t*)((uint8_t*)elem + 8) = *(uint8_t*)(o + 0x28);
        *(void**)((uint8_t*)elem + 0xc) = *(void**)(o + 0x2c);
        *(uint8_t*)((uint8_t*)elem + 0x10) = *(uint8_t*)(o + 0x30);
        *(void**)elem = L_0x54735c;
    }
    ++i;
    count = *(int32_t*)g;
}
}
