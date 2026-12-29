// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t sub_48df48(void *);
extern "C" void Auto_002ec9e8(void* arg0, uint32_t arg1) __asm__("Auto_002ec9e8");
extern "C" void Auto_002ec9e8(void* arg0, uint32_t arg1) {
uint32_t i = 0;
while (i < *(uint32_t *)(uintptr_t)*(uint32_t *)((uint8_t *)arg0 + 8)) {
    uint8_t *entry = (uint8_t *)(uintptr_t)*(uint32_t *)((uint8_t *)(uintptr_t)*(uint32_t *)((uint8_t *)arg0 + 4) + i * 4);
    i++;
    if (*(uint32_t *)(entry + 4) != arg1) {
        continue;
    }
    if (sub_48df48(entry) == 0) {
        continue;
    }
    if (*(uint8_t *)(entry + 0x39) == 0) {
        continue;
    }
    if (*(uint8_t *)(entry + 0x4B) != 0) {
        continue;
    }
    *(uint8_t *)(entry + 0x63) = 1;
    *(uint8_t *)(entry + 0x4B) = 2;
    return;
}
}
