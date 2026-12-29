// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t DAT_00236074;
void FUN_00479d24(void* arg0, int32_t arg1, void* arg2);
void* FUN_0019c0f4(void* arg0, int32_t arg1, int32_t arg2);
extern "C" uint32_t Auto_00235f4c(void* arg0, void* arg1, int32_t arg2, uint32_t arg3) __asm__("Auto_00235f4c");
extern "C" uint32_t Auto_00235f4c(void* arg0, void* arg1, int32_t arg2, uint32_t arg3) {
uint8_t* baseC = *(uint8_t**)((uint8_t*)arg0 + 0x0C);
uint32_t local[8] = {0};
local[0] = DAT_00236074;
((uint8_t*)&local[1])[1] = 2;
FUN_00479d24((void*)(baseC + 0x78), arg2, (void*)local);
uint8_t* r4obj = (uint8_t*)FUN_0019c0f4(arg1, 6, arg2);
if (r4obj == 0) {
    return 0;
}
if (((*(uint16_t*)(r4obj + 0x3C)) & 0x40u) != 0) {
    if (*(uint32_t*)(r4obj + 0x118) == 0) {
        typedef void (*VFn1)(void*);
        VFn1 destroy = (VFn1)(uintptr_t)*(uintptr_t*)(*(uint8_t**)r4obj + 4);
        destroy((void*)r4obj);
        return 0;
    }
}
{
    uint32_t* src = &local[1];
    uint32_t* dst = (uint32_t*)(r4obj + 0xE0);
    dst[0] = src[0];
    dst[1] = src[1];
    dst[2] = src[2];
    dst[3] = src[3];
    dst[4] = src[4];
    dst[5] = src[5];
    dst[6] = src[6];
}
void* objA8 = *(void**)(baseC + 0xA8);
uint8_t* vt = *(uint8_t**)objA8;
typedef uint32_t (*Fn20)(void*, uint32_t, uint32_t, uint32_t, uint32_t, void*, uint32_t);
Fn20 fn20 = (Fn20)(uintptr_t)*(uintptr_t*)(vt + 0x20);
uint32_t result = fn20(objA8, arg3, (uint32_t)*(uint8_t*)(baseC + 4), 1u, 1u, (void*)r4obj, 1u);
uint32_t refcount = *(uint32_t*)(r4obj + 4);
refcount = refcount - 1;
*(uint32_t*)(r4obj + 4) = refcount;
if ((refcount == 0) && (*(uint8_t*)(r4obj + 8) == 0)) {
    *(uint8_t*)(r4obj + 8) = 1;
    typedef void (*VFn1b)(void*);
    VFn1b destroy2 = (VFn1b)(uintptr_t)*(uintptr_t*)(*(uint8_t**)r4obj + 4);
    destroy2((void*)r4obj);
}
return result;
}
