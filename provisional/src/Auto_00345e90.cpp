// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_00346efc(void *arg0);
extern "C" void Auto_00345e90(void* arg0) __asm__("Auto_00345e90");
extern "C" void Auto_00345e90(void* arg0) {
uint8_t *base = (uint8_t *)arg0;
static const uint8_t countOffs[6] = {4u, 5u, 6u, 7u, 8u, 9u};
static const uint32_t arrayOffs[6] = {0x0Cu, 0x18u, 0x24u, 0x30u, 0x34u, 0x38u};
uint32_t g;
for (g = 0u; g < 6u; ++g) {
    uint8_t i = 0u;
    uint8_t count = base[countOffs[g]];
    while (i < count) {
        uint8_t *src = base + arrayOffs[g] + (uint32_t)i * 4u;
        uint32_t pv = (uint32_t)src[0] | ((uint32_t)src[1] << 8) | ((uint32_t)src[2] << 16) | ((uint32_t)src[3] << 24);
        FUN_00346efc((void *)(uintptr_t)pv);
        i = (uint8_t)(i + 1u);
        count = base[countOffs[g]];
    }
}
}
