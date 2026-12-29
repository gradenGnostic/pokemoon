// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_01048b4(void);
extern "C" uint64_t Auto_004a1cc4(uint8_t* arg0, uint32_t arg1) __asm__("Auto_004a1cc4");
extern "C" uint64_t Auto_004a1cc4(uint8_t* arg0, uint32_t arg1) {
uint32_t selector = arg1;
uint32_t value = 0;
if (selector == 0xFFu) {
    uint8_t* ctx = (uint8_t*)FUN_01048b4();
    uint32_t p1 = *(uint32_t*)(ctx + 0x24);
    uint32_t p2 = *(uint32_t*)((uint8_t*)(uintptr_t)p1 + 4);
    uint8_t v = *((uint8_t*)(uintptr_t)p2 + 0xEA0u + 0xDu);
    value = ((uint32_t)v & 3u) | 0x200u;
} else if (selector == 0xFDu) {
    uint8_t* ctx = (uint8_t*)FUN_01048b4();
    uint32_t p1 = *(uint32_t*)(ctx + 0x24);
    uint32_t p2 = *(uint32_t*)((uint8_t*)(uintptr_t)p1 + 0xCu);
    uint8_t v = *((uint8_t*)(uintptr_t)p2 + 0x18);
    value = (v > 1u) ? 0x20u : 0u;
    value |= 0x200u;
} else {
    if (selector == 0xFEu) {
        selector = *(uint32_t*)(arg0 + 0x18);
    }
    uint32_t limit = *(uint32_t*)(arg0 + 4);
    if (limit <= selector) {
        return (uint64_t)0;
    }
    uint8_t* table = (uint8_t*)(uintptr_t)(*(uint32_t*)(arg0 + 8));
    value = *(uint32_t*)(table + 4u + selector * 12u);
}
uint32_t mask = *(uint32_t*)(arg0 + 0x24);
uint32_t masked = *(uint32_t*)(arg0 + 0x20);
value = (value & ~mask) | (mask & masked);
return (uint64_t)value;
}
