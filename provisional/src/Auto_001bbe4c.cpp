// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_00245a60(void*);
uint32_t FUN_0047b918(void*);
void FUN_001824ac(void*, void*, void*, uint32_t);
uint32_t FUN_001bd68c(void*);
extern void* DAT_001bbed8;
extern void* DAT_001bbedc;
extern void* DAT_001bbee0;
extern "C" uint32_t Auto_001bbe4c(void* arg0) __asm__("Auto_001bbe4c");
extern "C" uint32_t Auto_001bbe4c(void* arg0) {
void* self = arg0;
void* r0 = FUN_00245a60(self);
void* obj = (uint8_t*)r0 + 0x50;
void** vt = *(void***)obj;
void* m = *(void**)((uint8_t*)vt + 8);
reinterpret_cast<void (*)(void*)>(m)(obj);
void* f20 = *(void**)((uint8_t*)self + 0x20);
if (f20 != 0) {
    uint32_t res = FUN_0047b918(self);
    if (res != 1) {
        FUN_001824ac(DAT_001bbee0, DAT_001bbedc, DAT_001bbed8, 0);
        vt = *(void***)obj;
        void* dtor = *(void**)((uint8_t*)vt + 0xc);
        reinterpret_cast<void (*)(void*)>(dtor)(obj);
        return 0;
    }
}
uint32_t r5 = FUN_001bd68c(self);
vt = *(void***)obj;
void* dtor = *(void**)((uint8_t*)vt + 0xc);
reinterpret_cast<void (*)(void*)>(dtor)(obj);
return r5;
}
