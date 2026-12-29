// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t DAT_002b3bf0;
extern void FUN_0010820c(void* arg0);
extern void FUN_00169534(void* arg0);
extern void* FUN_0030181c(void* arg0);
extern "C" void* Auto_002b3b60(void* arg0) __asm__("Auto_002b3b60");
extern "C" void* Auto_002b3b60(void* arg0) {
uint8_t* self = (uint8_t*)arg0;
uint8_t b52 = *(uint8_t*)(self + 0x52);
*(uint32_t*)self = DAT_002b3bf0;
if (b52 != 0) {
    if (*(uint8_t*)(self + 0x51) != 0) {
        if (*(uint8_t*)(self + 0x50) != 0) {
            uint32_t p = *(uint32_t*)(self + 0x34);
            uint32_t v = *(uint32_t*)((uint8_t*)(uintptr_t)p + 4);
            if ((v & ~1u) != 0) {
                if ((v & 1u) != 0) {
                    FUN_0010820c((void*)(uintptr_t)v);
                }
                v = *(uint32_t*)((uint8_t*)(uintptr_t)p + 4);
                FUN_00169534((void*)(uintptr_t)(v & ~1u));
                *(uint32_t*)((uint8_t*)(uintptr_t)p + 4) = 0;
            }
            *(uint8_t*)(self + 0x50) = 0;
        }
    }
}
uint32_t v2 = *(uint32_t*)(self + 0x18);
if ((v2 & ~1u) != 0) {
    if ((v2 & 1u) != 0) {
        FUN_0010820c((void*)(uintptr_t)v2);
    }
    v2 = *(uint32_t*)(self + 0x18);
    FUN_00169534((void*)(uintptr_t)(v2 & ~1u));
    *(uint32_t*)(self + 0x18) = 0;
}
return FUN_0030181c(arg0);
}
