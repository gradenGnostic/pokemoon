// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_002bcf68(uint8_t* arg0) __asm__("Auto_002bcf68");
extern "C" void Auto_002bcf68(uint8_t* arg0) {
uint8_t *node;
uint32_t val;

if (*arg0 == 0) {
    return;
}
while (*(uint32_t *)(arg0 + 4) != 0) {
    node = *(uint8_t **)(arg0 + 8) - 0x58;
    ((void (*)(uint8_t *))(uintptr_t)0x002B91D0)(node);
    if (*(uint32_t *)(node + 0xC) != 0) {
        ((void (*)(uint8_t *, uint32_t, uint32_t))(uintptr_t)*(uint32_t *)(node + 0xC))(node, 1, *(uint32_t *)(node + 0x10));
    }
    ((void (*)(uint8_t *))(uintptr_t)0x002B9168)(node);
}
while (*(uint32_t *)(arg0 + 0x10) != 0) {
    val = *(uint32_t *)(arg0 + 0x14);
    node = (uint8_t *)(uintptr_t)(val - 0x58);
    ((void (*)(uint8_t *, uint32_t))(uintptr_t)0x00287EC0)(arg0 + 0x10, val);
    ((void (*)(uint8_t *))(uintptr_t)0x002B97A8)(node);
}
*arg0 = 0;
}
