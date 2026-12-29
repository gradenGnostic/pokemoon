// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_0018c85c(void *arg0, void *arg1);
void FUN_0018c414(void *arg0, const void *arg1);
void FUN_0047e210(void *arg0);
extern "C" void Auto_001cad2c(void* arg0, void* arg1) __asm__("Auto_001cad2c");
extern "C" void Auto_001cad2c(void* arg0, void* arg1) {
uint8_t *s = (uint8_t *)(uintptr_t)*(uint32_t *)((uint8_t *)arg1 + 0x34);
uint8_t *b = (uint8_t *)(uintptr_t)*(uint32_t *)(s + 8);
uint32_t pos = *(uint32_t *)(s + 0x0c);
uint32_t avail = *(uint32_t *)(b + 0x10);
if ((avail - pos) < 8u) {
    s[4] = 1;
} else {
    uint8_t *p = (uint8_t *)(uintptr_t)*(uint32_t *)(b + 0x18) + *(uint32_t *)(b + 0x0c) + pos;
    uint32_t lo = (uint32_t)p[0] | ((uint32_t)p[1] << 8) | ((uint32_t)p[2] << 16) | ((uint32_t)p[3] << 24);
    uint32_t hi = (uint32_t)p[4] | ((uint32_t)p[5] << 8) | ((uint32_t)p[6] << 16) | ((uint32_t)p[7] << 24);
    *(uint32_t *)(s + 0x0c) = pos + 8u;
    if (s[4] == 0) {
        uint32_t tmp[2];
        FUN_0018c85c((void *)tmp, arg0);
        uint32_t sum0 = tmp[0] + lo;
        uint32_t carry = (sum0 < tmp[0]) ? 1u : 0u;
        tmp[0] = sum0;
        tmp[1] = tmp[1] + hi + carry;
        FUN_0018c414(arg0, (const void *)tmp);
        FUN_0047e210(arg1);
        return;
    }
}
}
