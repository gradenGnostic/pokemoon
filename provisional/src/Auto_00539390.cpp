// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t DAT_00539424;
uint32_t DAT_00539428;
void* FUN_00148a20(uint32_t);
extern "C" uint32_t* Auto_00539390(uint32_t* arg0, uint32_t arg1, void* arg2, uint32_t arg3) __asm__("Auto_00539390");
extern "C" uint32_t* Auto_00539390(uint32_t* arg0, uint32_t arg1, void* arg2, uint32_t arg3) {
void* r4 = (void*)arg2;
uint32_t* r5 = arg0;
uint32_t out = 0;
if (r4 != 0) {
    void* obj = *((void**)((uint8_t*)r4 + 4));
    void* fnptr = *((void**)((uint8_t*)obj + 0xc));
    using Cb = uint32_t (*)(uint32_t*, uint32_t, void*, uint32_t);
    uint32_t cbret = ((Cb)fnptr)(&out, 0x14u, r4, 0x100u);
    if (cbret == 0) {
        return 0;
    }
    uint32_t* p = (uint32_t*)out;
    p[0] = (uint32_t)(uintptr_t)r4;
} else {
    void* mem = FUN_00148a20(0x14u);
    if (mem == 0) {
        return (uint32_t*)DAT_00539424;
    }
    uint32_t* m = (uint32_t*)mem;
    m[0] = 0; m[1] = 0; m[2] = 0; m[3] = 0; m[4] = 0;
    out = (uint32_t)(uintptr_t)mem;
}
uint32_t* r0 = (uint32_t*)out;
r0[1] = DAT_00539428;
r0[2] = 0;
r0[4] = r0[4] | 1u;
arg0[0] = (uint32_t)(uintptr_t)r0;
return 0;
}
