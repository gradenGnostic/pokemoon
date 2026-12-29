// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* f_0x232050();
uint32_t f_0x1e12d4(uint32_t, uint32_t);
void* f_0x240c90(void*);
void f_0x1f9944(void*, void*);
extern uint32_t g_0x1f9aa0;
extern uint32_t g_0x1f9aa4;
extern "C" void Auto_001f99c4(uint8_t* arg0, uint8_t* arg1) __asm__("Auto_001f99c4");
extern "C" void Auto_001f99c4(uint8_t* arg0, uint8_t* arg1) {
uint8_t* self = arg0;
uint8_t* p = arg1;
uint8_t st[0x10];
void* r0 = f_0x232050();
uint32_t found = f_0x1e12d4(*(uint32_t*)((uint8_t*)r0 + 0x10), *(uint32_t*)(self + 0x6c));
if (!found) {
    *(uint32_t*)(st + 0x0c) = g_0x1f9aa0;
    void* r = f_0x240c90(st);
    f_0x1f9944(self, r);
    return;
}
for (uint32_t r4 = 0; r4 < 4; ++r4) {
    uint32_t idx = r4 * 3;
    uint8_t* base = self + idx * 4 + 0x108;
    uint32_t a = *(uint32_t*)base;
    uint32_t b = *(uint32_t*)(base + 4);
    uint32_t diff = b - a;
    void* v = *(void**)p;
    uint32_t res = ((uint32_t(*)(void*, uint32_t, uint32_t))( *(void**)((uint8_t*)v + 0x58) ))(p, a, diff);
    if (!res) {
        *(uint32_t*)(st + 0x0c) = g_0x1f9aa4;
        void* r2 = f_0x240c90(st);
        f_0x1f9944(self, r2);
        return;
    }
}
*(uint8_t*)(p + 0x0d) = 0;
*(uint8_t*)(p + 0x0e) = 0;
uint8_t* o7c = *(uint8_t**)(self + 0x7c);
void* v = *(void**)o7c;
((void(*)(void*, void*))( *(void**)((uint8_t*)v + 8) ))(o7c, p);
}
