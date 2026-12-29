// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_00232a64(void* arg0);
uint32_t FUN_00543010(uint32_t arg0);
void* FUN_00190a78(uint32_t arg0, uint32_t arg1, uint32_t arg2);
void FUN_00240c90(void* arg0, void* arg1);
void FUN_001ba53c(void* arg0, uint32_t arg1, uint32_t arg2);
void FUN_00243df8(uint32_t arg0);
void FUN_002300ac(void* arg0);
void FUN_001d6ce4(void* arg0);
void FUN_00230010(void* arg0, uint32_t arg1);
extern "C" void Auto_001d82f4(void* arg0) __asm__("Auto_001d82f4");
extern "C" void Auto_001d82f4(void* arg0) {
uint8_t* self = (uint8_t*)arg0;
uint32_t lit_sb = *(uint32_t*)(uintptr_t)0x001D8448u;
uint32_t lit_sl = *(uint32_t*)(uintptr_t)0x001D844Cu;
uint32_t lit_fp = *(uint32_t*)(uintptr_t)0x001D8450u;
uint32_t lit_r7 = *(uint32_t*)(uintptr_t)0x001D8454u;
uint32_t lit_r8 = *(uint32_t*)(uintptr_t)0x001D8458u;
uint32_t lit_845c = *(uint32_t*)(uintptr_t)0x001D845Cu;
for (;;) {
    uint32_t old_6c = *(uint32_t*)(self + 0x6c);
    uint32_t threshold = *(uint32_t*)(uintptr_t)lit_sb;
    uint32_t t0 = 0;
    FUN_00232a64(&t0);
    uint32_t delta = t0 - *(uint32_t*)(self + 0x40);
    if ((int32_t)delta > (int32_t)threshold) {
        uint32_t tmp[11] = {0};
        tmp[0] = lit_sl;
        FUN_00240c90(&tmp[7], &tmp[0]);
        uint32_t v = (uint32_t)(*(uint8_t*)(uintptr_t)lit_r7);
        if ((uint8_t)v != 0) {
            v = FUN_00543010(*(uint32_t*)(uintptr_t)lit_r8);
        }
        void* obj = FUN_00190a78(lit_845c, 4u, v);
        void* p = *(void**)((uint8_t*)obj + 0x40);
        FUN_001ba53c(p, 0x80u, 0u);
        FUN_00243df8(4u);
        FUN_002300ac(arg0);
    } else {
        uint32_t v = (uint32_t)(*(uint8_t*)(uintptr_t)lit_r7);
        if ((uint8_t)v != 0) {
            v = FUN_00543010(*(uint32_t*)(uintptr_t)lit_r8);
        }
        void* obj = FUN_00190a78(lit_845c, 4u, v);
        void* p = *(void**)((uint8_t*)obj + 0x40);
        uint16_t h = *(uint16_t*)((uint8_t*)p + 0x14);
        if (h != 0x80u) {
            uint32_t t1 = 0;
            FUN_00232a64(&t1);
            uint32_t delta2 = t1 - *(uint32_t*)(self + 0x40);
            if ((int32_t)delta2 > (int32_t)lit_fp) {
                if (*(uint32_t*)(self + 0x6c) == 0xCu) {
                    uint32_t v2 = (uint32_t)(*(uint8_t*)(uintptr_t)lit_r7);
                    if ((uint8_t)v2 != 0) {
                        v2 = FUN_00543010(*(uint32_t*)(uintptr_t)lit_r8);
                    }
                    void* obj2 = FUN_00190a78(lit_845c, 4u, v2);
                    void* p2 = *(void**)((uint8_t*)obj2 + 0x40);
                    FUN_001ba53c(p2, 0x80u, 0u);
                    FUN_00243df8(4u);
                    FUN_002300ac(arg0);
                }
            }
        }
    }
    FUN_001d6ce4(arg0);
    if (*(uint32_t*)(self + 0x6c) == old_6c) {
        if (*(uint8_t*)(self + 0x22) != 4u) {
            break;
        }
        FUN_00230010(arg0, 0x32u);
    }
    if (*(uint8_t*)(self + 0x22) != 4u) {
        break;
    }
}
}
