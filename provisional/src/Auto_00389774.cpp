// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uintptr_t FUN_004a3220(uint32_t arg0);
void FUN_0033f38c(uintptr_t arg0, void* arg1);
void FUN_0033fcc0(uintptr_t arg0, void* arg1);
extern "C" void Auto_00389774(void* arg0, uint32_t arg1) __asm__("Auto_00389774");
extern "C" void Auto_00389774(void* arg0, uint32_t arg1) {
uint8_t s[0x40] = {};
uintptr_t ctx = FUN_004a3220(arg1);
*(uint32_t *)((uint8_t *)arg0 + 0x1c) = 0;

s[0x18] = 0;
s[0x19] = 0;
s[0x08] = 0x10;
s[0x10] = 0xff;
s[0x1a] = 1;
*(uint32_t *)(s + 0x00) = 0;
*(uint32_t *)(s + 0x04) = 0x9b;
*(uint32_t *)(s + 0x0c) = 0;
*(uint32_t *)(s + 0x14) = 0;
*(uint32_t *)(s + 0x1c) = 0;
*(uint32_t *)(s + 0x20) = 0;
*(uint32_t *)(s + 0x24) = 0;
*(uint32_t *)(s + 0x28) = 0;

auto call34 = [&]() -> uint32_t {
    uintptr_t obj = (uintptr_t)(*(uint32_t *)((uint8_t *)arg0 + 0x68));
    uintptr_t vt = (uintptr_t)(*(uint32_t *)obj);
    uint32_t (*fn)(uintptr_t) = *(uint32_t (**)(uintptr_t))((uint8_t *)vt + 0x34);
    return fn(obj);
};

*(uint32_t *)(s + 0x0c) = call34();
*(uint32_t *)(s + 0x24) = call34();
*(uint32_t *)(s + 0x14) = call34();

FUN_0033f38c(ctx, (void *)s);

*(uint32_t *)(s + 0x00) = 0;
s[0x0c] = 0xff;
s[0x0d] = 0x10;
*(uint32_t *)(s + 0x14) = 0;
*(uint32_t *)(s + 0x18) = 0;
*(uint32_t *)(s + 0x1c) = 0;
*(uint32_t *)(s + 0x20) = 4;
*(uint32_t *)(s + 0x24) = 0;
s[0x2c] = 0;
*(uint32_t *)(s + 0x30) = 0;
*(uint32_t *)(s + 0x38) = 0;
*(uint32_t *)(s + 0x28) = 0;
*(uint32_t *)(s + 0x34) = 0;
*(uint32_t *)(s + 0x04) = 0x9b;
*(uint32_t *)(s + 0x10) = (uint32_t)(uintptr_t)((uint8_t *)arg0 + 0x6c);
*(uint32_t *)(s + 0x08) = 0;
*(uint32_t *)(s + 0x1c) = *(uint32_t *)((uint8_t *)arg0 + 0x68);

uint32_t v4 = call34();
*(uint32_t *)(s + 0x14) = (uint32_t)(uintptr_t)((uint8_t *)arg0 + 0x70);
*(uint32_t *)(s + 0x20) = 4;
*(uint32_t *)(s + 0x24) = v4;
*(uint32_t *)(s + 0x28) = 0;

FUN_0033fcc0(ctx, (void *)s);
}
