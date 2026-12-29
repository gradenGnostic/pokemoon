// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t FUN_0049f05c(void* arg0, uint32_t arg1);
extern uint32_t FUN_003f3bf4(uint32_t arg0);
extern uint16_t* FUN_0049f0f4(void* arg0, uint32_t arg1);
extern uint32_t g_003741a8;
extern uint32_t g_003741ac;
extern uint32_t g_003741b0;
extern "C" uint32_t Auto_003740d0(void* arg0, uint32_t arg1, int32_t arg2) __asm__("Auto_003740d0");
extern "C" uint32_t Auto_003740d0(void* arg0, uint32_t arg1, int32_t arg2) {
uint8_t* a0 = (uint8_t*)arg0;
uint8_t* base = (uint8_t*)(uintptr_t)*(uint32_t*)(a0 + 4);
uint8_t* table = (uint8_t*)(uintptr_t)*(uint32_t*)(a0 + 0x2c);
uint32_t count = *(uint32_t*)(a0 + 0x34);
uint8_t* ctx = (uint8_t*)(uintptr_t)*(uint32_t*)(base + 4) + 0x1590;
uint32_t i = 0;
if (count != 0) {
    do {
        uint8_t* entry = table + i * 16;
        if (*(uint16_t*)entry == (uint16_t)arg1) {
            if (FUN_0049f05c((void*)ctx, (uint32_t)(uint16_t)*(uint32_t*)(entry + 4)) != 0) {
                if (arg2 != 0) {
                    if (*(uint8_t*)(entry + 2) == 0) {
                        return (uint32_t)-1;
                    }
                }
                if (FUN_003f3bf4(1) < 3) {
                    return *(uint32_t*)(entry + 8);
                }
                return *(uint32_t*)(entry + 12);
            }
        }
        i++;
    } while (i < count);
}
{
    uint16_t v = *FUN_0049f0f4((void*)ctx, g_003741a8);
    if (v == 1) {
        return 0x10000;
    }
    if (v == 2) {
        return g_003741ac;
    }
    if (v == 3) {
        return g_003741b0;
    }
}
return (uint32_t)-1;
}
