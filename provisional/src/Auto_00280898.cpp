// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" uint32_t Auto_00280898(uint32_t* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg7) __asm__("Auto_00280898");
extern "C" uint32_t Auto_00280898(uint32_t* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg7) {
uint32_t* obj = arg0;
uint32_t* vtbl = (uint32_t*)(uintptr_t)obj[0];
((void (*)(uint32_t*, uint32_t, uint32_t, uint32_t))(uintptr_t)vtbl[5])(obj, arg7, arg5, arg6);
uint32_t r4 = ((uint32_t (*)(uint32_t*, uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)vtbl[6])(obj, arg1, arg2, arg3, arg4);
if (r4 <= arg2) {
    uint32_t r0 = ((uint32_t (*)(uint32_t*, uint32_t, uint32_t))(uintptr_t)vtbl[7])(obj, arg1 + r4, arg2 - r4);
    r4 = r4 + r0;
}
((void (*)(uint32_t*))(uintptr_t)vtbl[2])(obj);
return r4;
}
