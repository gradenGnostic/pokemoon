// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_0019af38(void*);
extern uint8_t g_001a6724;
extern void* g_001a6728;
extern uint8_t g_001a672c[];
extern void* g_001a6730;
extern void* g_001a6734;
extern void* g_001a6738;
void* FUN_00190a78(void*, uint32_t);
void* FUN_00543010(void*);
void FUN_001824ac(void*, void*, void*, uint32_t);
extern "C" int32_t Auto_001a6648(void* arg0) __asm__("Auto_001a6648");
extern "C" int32_t Auto_001a6648(void* arg0) {
void* r0 = FUN_0019af38(arg0);
void* r4 = arg0;
uint32_t sp0 = 0;
uint32_t sp4 = 1;
void** vt = *(void***)r0;
int32_t res = ((int32_t(*)(void*, uint32_t, void*, uint32_t, uint32_t, uint32_t))vt[3])(r0, 0, (uint8_t*)r4 + 0x62, 1, sp0, sp4);
if (res != 0) {
    uint8_t* r6 = &g_001a6724;
    void** r7 = (void**)&g_001a6728;
    uint8_t flag = *r6;
    void* r0g = 0;
    if (flag != 0) r0g = FUN_00543010(*(void**)r7);
    void* gptr = g_001a672c;
    void* obj = FUN_00190a78(gptr, 4);
    void* inner = *(void**)((uint8_t*)obj + 0x34);
    uint8_t val = *(uint8_t*)((uint8_t*)inner + 0x10);
    if (val == 0) {
        uint8_t flag2 = *r6;
        void* r0g2 = 0;
        if (flag2 != 0) r0g2 = FUN_00543010(*(void**)r7);
        void* obj2 = FUN_00190a78(g_001a672c, 4);
        void* inner2 = *(void**)((uint8_t*)obj2 + 0x34);
        void** vt2 = *(void***)inner2;
        ((void(*)(void*, uint32_t, uint32_t))vt2[5])(inner2, 1, 0);
    }
    *(uint8_t*)((uint8_t*)r4 + 9) = 1;
}
uint8_t b = *(uint8_t*)((uint8_t*)r4 + 9);
if (b == 0) {
    void* r0e = g_001a6738;
    void* r1e = g_001a6734;
    void* r2e = g_001a6730;
    FUN_001824ac(r0e, r1e, r2e, 0);
}
return (int32_t)*(int8_t*)((uint8_t*)r4 + 9);
}
