// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* FUN_001482cc(void* arg0, int32_t arg1, int32_t arg2, uint32_t arg3, int32_t arg4, void* arg5, uint32_t arg6);
extern void* DAT_00539340;
extern "C" void* Auto_00539280(void* arg0, int32_t arg1, int32_t arg2, uint32_t arg3, int32_t arg4, int32_t arg5, void* arg6) __asm__("Auto_00539280");
extern "C" void* Auto_00539280(void* arg0, int32_t arg1, int32_t arg2, uint32_t arg3, int32_t arg4, int32_t arg5, void* arg6) {
void* local_c = 0;
uint8_t* base = (uint8_t*)arg0 + ((int32_t)arg1 * 8);
void* r = FUN_001482cc(*(void**)((uint8_t*)arg0 + 4), arg1, arg2, arg3, arg4, &local_c, 0);
if (r != 0) return r;
if (arg5 == 1) {
    *(void**)arg6 = *(void**)((uint8_t*)local_c + 0x1c);
    return r;
}
if (arg5 == 2) {
    *(void**)arg6 = *(void**)((uint8_t*)local_c + 0x18);
    return r;
}
if (arg5 == 5) {
    void* fn = *(void**)((uint8_t*)local_c + 0x1c);
    if (fn == 0) return DAT_00539340;
    *(void**)arg6 = ((void* (*)(void*))fn)(*(void**)(base + 12));
    return r;
}
if (arg5 == 6) {
    void* fn = *(void**)((uint8_t*)local_c + 0x18);
    if (fn == 0) return DAT_00539340;
    *(void**)arg6 = ((void* (*)(void*))fn)(*(void**)(base + 12));
    return r;
}
return (void*)((uint8_t*)DAT_00539340 + 0x0c);
}
