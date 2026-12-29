// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* g_00315bd0_vtable;
extern void* FUN_004b4968(uint32_t, void*);
extern void* FUN_00105500(uint32_t, void*);
extern void* FUN_00315008(void*, void*);
extern "C" void* Auto_00315bc4(void* arg0, void* arg1, uint32_t arg2) __asm__("Auto_00315bc4");
extern "C" void* Auto_00315bc4(void* arg0, void* arg1, uint32_t arg2) {
*(uint32_t*)((uint8_t*)arg0 + 4) = 0;
*(void**)arg0 = g_00315bd0_vtable;
*(uint32_t*)((uint8_t*)arg0 + 12) = 0;
*(uint32_t*)((uint8_t*)arg0 + 8) = arg2;
void** arr = (void**)FUN_004b4968(arg2 * 4, arg1);
*(void**)((uint8_t*)arg0 + 4) = arr;
if (arg2 != 0) {
    for (uint32_t i = 0; i < arg2; ++i) {
        void* p = FUN_00105500(0xc, arg1);
        if (p != 0) p = FUN_00315008(p, arg1);
        arr[i] = p;
    }
}
return arg0;
}
