// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_001e82e4(int32_t param_1, int32_t param_2);
extern "C" void Auto_0022c024(uint8_t* arg0, int32_t arg1) __asm__("Auto_0022c024");
extern "C" void Auto_0022c024(uint8_t* arg0, int32_t arg1) {
uint8_t *ctx = arg0;
uint8_t *dst = (uint8_t *)FUN_001e82e4(arg1, 0);
uint32_t desc_addr = *(uint32_t *)(ctx + 8);
uint8_t *desc = (uint8_t *)(uintptr_t)desc_addr;
uint32_t cursor = *(uint32_t *)(ctx + 0xC);
uint32_t size = *(uint32_t *)(desc + 0x10);
uint32_t remaining = size - cursor;
if (dst != 0) {
    if (remaining >= 8) {
        uint32_t base_addr = *(uint32_t *)(desc + 0x18);
        uint32_t base_off = *(uint32_t *)(desc + 0xC);
        const uint8_t *p = (const uint8_t *)(uintptr_t)base_addr + base_off + cursor;
        uint32_t lo = (uint32_t)p[0] | ((uint32_t)p[1] << 8) | ((uint32_t)p[2] << 16) | ((uint32_t)p[3] << 24);
        uint32_t hi = (uint32_t)p[4] | ((uint32_t)p[5] << 8) | ((uint32_t)p[6] << 16) | ((uint32_t)p[7] << 24);
        *(uint32_t *)(dst + 0) = lo;
        *(uint32_t *)(dst + 4) = hi;
        *(uint32_t *)(ctx + 0xC) = cursor + 8;
    } else {
        ctx[4] = 1;
        *(uint32_t *)(dst + 0) = 0;
        *(uint32_t *)(dst + 4) = 0;
    }
} else {
    if (remaining >= 8) {
        *(uint32_t *)(ctx + 0xC) = cursor + 8;
    } else {
        ctx[4] = 1;
    }
}
}
