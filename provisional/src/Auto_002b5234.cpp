// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t g_002B52AC;
void FUN_002b2914(void* arg0);
void FUN_002b7d68(void* arg0);
void FUN_002ac3e0(void* arg0);
void FUN_0010820c(void* arg0);
void FUN_00169534(void* arg0);
void* FUN_002ac43c(void* arg0);
extern "C" void* Auto_002b5234(void* arg0) __asm__("Auto_002b5234");
extern "C" void* Auto_002b5234(void* arg0) {
uint8_t* r4 = (uint8_t*)arg0;
*(uint32_t*)r4 = g_002B52AC;
if (*(uint8_t*)(r4 + 0x190) != 0) {
    FUN_002b2914((void*)(r4 + 0x11C));
    FUN_002b7d68((void*)(r4 + 0x13C));
    *(uint8_t*)(r4 + 0x190) = 0;
}
FUN_002ac3e0((void*)r4);
*(uint32_t*)(r4 + 0x18C) = 0xFFFFFFFFu;
uint32_t v = *(uint32_t*)(r4 + 0x120);
uint8_t* r5 = r4 + 0x120;
if ((v & ~1u) != 0) {
    if ((v & 1u) != 0) {
        FUN_0010820c((void*)(uintptr_t)v);
    }
    uint32_t p = *(uint32_t*)r5;
    FUN_00169534((void*)(uintptr_t)(p & ~1u));
    *(uint32_t*)r5 = 0;
}
return FUN_002ac43c((void*)r4);
}
