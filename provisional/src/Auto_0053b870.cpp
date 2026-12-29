// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t FUN_0053b870_base;
extern void* FUN_0053b870_global_ptr;
void FUN_00279364(void);
void FUN_0053bb90(void* arg0);
void FUN_00279374(void);
extern "C" void Auto_0053b870(void* arg0, uint32_t arg1, uint32_t arg2, uint16_t arg3, uint16_t arg4, void* arg5) __asm__("Auto_0053b870");
extern "C" void Auto_0053b870(void* arg0, uint32_t arg1, uint32_t arg2, uint16_t arg3, uint16_t arg4, void* arg5) {
uint8_t* self = (uint8_t*)arg0;
uint32_t id = (uint32_t)(uintptr_t)arg5;
uint32_t code;
if (id == FUN_0053b870_base) {
    code = 3u;
} else if ((int32_t)id < (int32_t)FUN_0053b870_base) {
    uint32_t d = id - 0x8051u;
    if (d == 0u) {
        code = 1u;
    } else if (d == 5u) {
        code = 4u;
    } else {
        return;
    }
} else {
    uint32_t d = id - FUN_0053b870_base;
    if (d == 1u) {
        code = 0u;
    } else if (d == 0xD0Bu) {
        code = 2u;
    } else {
        return;
    }
}
uint32_t idx = *(uint32_t*)(self + 0x20);
uint8_t* table = (uint8_t*)(uintptr_t)*(uint32_t*)(self + 0x18);
uint8_t* entry = table + idx * 28u;
*(uint8_t*)(entry + 0) = 3u;
uint32_t flags = *(uint32_t*)(entry + 0x14);
*(uint32_t*)(entry + 4) = arg1;
*(uint32_t*)(entry + 8) = arg2;
*(uint16_t*)(entry + 0x10) = (uint16_t)arg3;
uint32_t w10 = *(uint32_t*)(entry + 0x10);
uint32_t f = (flags & ~0x38u) | ((code << 3) & 0x38u);
*(uint16_t*)(entry + 0x0C) = (uint16_t)(w10 & 0xFFFFu);
*(uint16_t*)(entry + 0x12) = (uint16_t)arg4;
uint32_t w10b = *(uint32_t*)(entry + 0x10);
f = (f & ~0x7u) | ((f >> 3) & 0x7u);
f = (f & ~0x7C0u) | 0x900u;
*(uint16_t*)(entry + 0x0E) = (uint16_t)((w10b >> 16) & 0xFFFFu);
*(uint32_t*)(entry + 0x14) = f;
FUN_00279364();
*(uint32_t*)(self + 0x20) = idx + 1u;
uint8_t* g = (uint8_t*)FUN_0053b870_global_ptr;
if (*(uint32_t*)(g + 0xA0) == (uint32_t)(uintptr_t)self) {
    if (g[0x12] != 0u && g[0x11] == 0u) {
        g[0x11] = 1u;
        FUN_0053bb90(g);
    }
}
FUN_00279374();
return;
}
