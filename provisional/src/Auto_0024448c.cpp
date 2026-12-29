// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_00243e28(void* arg0, void* arg1, uint32_t arg2);
void FUN_00234740(void* arg0, uint32_t arg1);
extern "C" void* Auto_0024448c(void* arg0, void* arg1, uint32_t arg2, uint32_t arg3) __asm__("Auto_0024448c");
extern "C" void* Auto_0024448c(void* arg0, void* arg1, uint32_t arg2, uint32_t arg3) {
uint8_t* r4 = (uint8_t*)arg0;
uint8_t* r6 = (uint8_t*)arg1;
uint8_t* r5p = (uint8_t*)(uintptr_t)*(uint32_t*)(r6 + 8);
uint32_t sp0 = 0;
FUN_00243e28((void*)r4, (void*)&sp0, 0x20u);
uint32_t v10 = *(uint32_t*)(r4 + 0x10);
uint32_t vc = *(uint32_t*)(r4 + 0x0C);
uint32_t v14 = *(uint32_t*)(r4 + 0x14);
uint32_t bitpos = (7u - v10) + (vc << 3) + (sp0 << 3);
if (bitpos > v14) {
    *(uint8_t*)(r4 + 4) = 1;
} else if (*(uint8_t*)(r4 + 4) == 0) {
    if (sp0 != 0) {
        FUN_00234740((void*)r5p, *(uint32_t*)(r5p + 0x18) + sp0);
        uint8_t* src = (uint8_t*)(uintptr_t)*(uint32_t*)(r5p + 0x0C) + *(uint32_t*)(r5p + 0x18);
        FUN_00243e28((void*)r4, (void*)src, sp0 << 3);
    }
    *(uint32_t*)(r5p + 0x10) = sp0;
}
uint8_t* inner = (uint8_t*)(uintptr_t)*(uint32_t*)(r6 + 8);
*(uint32_t*)(r6 + 0x14) = *(uint32_t*)(inner + 0x10) << 3;
return arg0;
}
