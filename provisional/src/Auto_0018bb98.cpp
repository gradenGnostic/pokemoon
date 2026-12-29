// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
static void* G_0018bc50;
static void* G_0018bc58;
static void* G_0018bc54;
static void* G_0018bc5c;
extern "C" void Auto_0018bb98(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) __asm__("Auto_0018bb98");
extern "C" void Auto_0018bb98(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) {
void* r5 = arg0;
void* r6 = G_0018bc50;
if (*(uint8_t*)((uint8_t*)r6 + 7) == 0) {
    ((void(*)(void*))0x2300b8)(r5);
    return;
}
uint8_t B = *(uint8_t*)G_0018bc58;
void* r4 = G_0018bc54;
bool loaded = false;
if (B != 0) {
    void* slotD = G_0018bc5c;
    void* D = *(void**)slotD;
    uint32_t t = ((uint32_t(*)(void*))0x543010)(D);
    if (t != 0) {
        void* p = *(void**)((uint8_t*)r4 + 8);
        void* r0ptr = (void*)((uint8_t*)p + (t << 2));
        r4 = *(void**)r0ptr;
        loaded = true;
    }
}
if (!loaded) {
    void* r0ptr = (void*)((uint8_t*)r4 + 0xc);
    r4 = *(void**)r0ptr;
}
void* r1v = *(void**)((uint8_t*)r4 + 0x20);
if (r1v != 0) {
    uint32_t chk = ((uint32_t(*)(void*))0x47b918)(r4);
    if (chk == 1) {
        uint32_t r1b = *(uint32_t*)((uint8_t*)r6 + 0x5c);
        ((void(*)(void*, uint32_t))0x230010)(r5, r1b);
        return;
    }
}
((void(*)(void*))0x18c2f0)(r4);
uint32_t r0d = *(uint32_t*)((uint8_t*)r4 + 0xd0);
uint32_t r1a = *(uint32_t*)((uint8_t*)r6 + 0x64);
if (r1a > r0d) {
    ((void(*)(void*, uint32_t))0x230010)(r5, 0x14u);
    return;
}
uint32_t r1b = *(uint32_t*)((uint8_t*)r6 + 0x5c);
((void(*)(void*, uint32_t))0x230010)(r5, r1b);
}
