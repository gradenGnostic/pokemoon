// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_002300ac(void*);
void* FUN_00232050(void);
void* FUN_001e12d4(void*, void*);
void* FUN_00240c90(void*, void*);
void FUN_0017c1c0(void*, uint32_t, void*, uint32_t);
extern void* DAT_00210fe0;
extern "C" void Auto_00210f74(void* arg0) __asm__("Auto_00210f74");
extern "C" void Auto_00210f74(void* arg0) {
uint8_t* o = (uint8_t*)arg0;
void* p = *(void**)(o + 0x6c);
void* vt = *(void**)p;
reinterpret_cast<void(*)(void*)>(*(void**)((uint8_t*)vt + 8))(p);
FUN_002300ac(arg0);
void* g = FUN_00232050();
void* q = FUN_001e12d4(*(void**)((uint8_t*)g + 0x10), *(void**)(o + 0x68));
if (q != 0) {
    uint8_t st[16];
    *(void**)(st + 0x0c) = DAT_00210fe0;
    void* r = FUN_00240c90(st, st + 0x0c);
    FUN_0017c1c0(q, 2, r, 1);
}
}
