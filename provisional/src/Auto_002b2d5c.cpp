// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t DAT_002B2E20;
void FUN_002b1648(void);
void* FUN_002b70b8(void);
void* FUN_002b6e4c(void* arg0, uint32_t arg1);
void FUN_002b716c(void* arg0);
extern "C" void Auto_002b2d5c(uint32_t arg0) __asm__("Auto_002b2d5c");
extern "C" void Auto_002b2d5c(uint32_t arg0) {
FUN_002b1648();
uint8_t* ctx = (uint8_t*)FUN_002b70b8();
uint16_t bits = *(uint16_t*)((uintptr_t)DAT_002B2E20 + (uintptr_t)arg0);
for (uint32_t i = 0; i < 4u; i++) {
    if ((bits & 1u) != 0u) {
        uint8_t* obj = (uint8_t*)FUN_002b6e4c(ctx, 7u);
        *(uint32_t*)(obj + 0xC) = *(uint32_t*)(ctx + 0x184);
        *(uint8_t*)(obj + 4) = 0x2Du;
        *(uint32_t*)(obj + 0x10) = arg0 + 0x118u;
        *(uint32_t*)(obj + 0x14) = (uint32_t)(1u << i);
        uint8_t* p = (uint8_t*)(uintptr_t)(arg0 + i * 16u + 0x3048u);
        int32_t cur = *(int32_t*)(p + 0xC);
        int32_t total = *(int32_t*)(p + 8);
        float val;
        if (cur >= total) {
            val = *(float*)(p + 4);
        } else {
            float start = *(float*)(p + 0);
            float end = *(float*)(p + 4);
            val = start + (end - start) * ((float)cur / (float)total);
        }
        *(float*)(obj + 0x18) = val;
        FUN_002b716c(ctx);
    }
    bits = (uint16_t)(bits >> 1);
}
}
