// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* DAT_001901c8;
extern void* DAT_001901cc;
extern void* DAT_001901d0;
extern void* DAT_001901d4;
uint32_t FUN_0018fac8(void*, uint32_t, void*);
void FUN_001824ac(void*, void*, uint32_t, uint32_t);
void FUN_00186b04(void*, uint32_t);
void* FUN_00233580(void*);
void FUN_0017cad8(void*);
extern "C" void Auto_00190138(void* arg0) __asm__("Auto_00190138");
extern "C" void Auto_00190138(void* arg0) {
uint8_t* self = (uint8_t*)arg0;
*(void**)self = DAT_001901c8;
if (self[0x10] == 1) {
    if (!FUN_0018fac8(self, 4, DAT_001901cc)) {
        FUN_001824ac(DAT_001901d4, DAT_001901d0, 0xe000000e, 0);
    }
}
FUN_00186b04((void*)*(uint32_t*)(self + 0x88), *(uint32_t*)(self + 0x8c));
*(uint32_t*)(self + 0x8c) = 0;
uint32_t ptr = *(uint32_t*)(self + 0x88);
if (ptr) {
    uint8_t* o = (uint8_t*)ptr;
    void* vt = *(void**)o;
    void (*fn)(void*) = reinterpret_cast<void(*)(void*)>(*(void**)((uint8_t*)vt + 0x04));
    fn(o);
}
void* r = FUN_00233580(self + 0x78);
r = (uint8_t*)r - 0x10;
r = FUN_00233580(r);
r = (uint8_t*)r - 0x68;
FUN_0017cad8(r);
}
