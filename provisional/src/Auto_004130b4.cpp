// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" uint64_t Auto_004130b4(void* arg0, uint32_t arg1) __asm__("_ZN7poke_3d5model17CharaModelFactory22UnloadDynamicAnimationEj");
extern "C" uint64_t Auto_004130b4(void* arg0, uint32_t arg1) {
uint32_t index = (uint32_t)(uint16_t)arg1;
uint32_t hi = (uint32_t)arg1 >> 16;
uint32_t info = *(uint32_t *)((uint8_t *)arg0 + 0x14);
uint32_t count = *(uint32_t *)(uintptr_t)info;
uint32_t elem = 0;
if (count > index) {
    uint32_t base = *(uint32_t *)((uint8_t *)arg0 + 0xC);
    elem = base + index * 44u;
}
return ((uint64_t)hi << 32) | (uint64_t)elem;
}
