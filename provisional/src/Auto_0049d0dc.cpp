// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" uint32_t Auto_0049d0dc(uint16_t* arg0, uint32_t arg1) __asm__("Auto_0049d0dc");
extern "C" uint32_t Auto_0049d0dc(uint16_t* arg0, uint32_t arg1) {
uint16_t count = *(uint16_t*)arg0;
uintptr_t base = *(uintptr_t*)((uint8_t*)arg0 + 4);
uint32_t idx = count & 1u;
if (count == 0) idx = 0;
if (idx == 1u) {
    uint16_t key = *(uint16_t*)(base + 8);
    if (key == arg1) return 0u;
    idx = 1u;
}
if (idx < count) {
    do {
        uint16_t key0 = *(uint16_t*)(base + 8 + idx * 12u);
        if (key0 == arg1) return idx;
        uint16_t key1 = *(uint16_t*)(base + 8 + (idx + 1u) * 12u);
        if (key1 == arg1) return idx + 1u;
        idx += 2u;
    } while (idx < count);
}
return 0x0000FFFFu;
}
