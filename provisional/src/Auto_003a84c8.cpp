// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_003a8fc8(void* arg0, uint32_t arg1);
extern "C" void Auto_003a84c8(void* arg0, const uint8_t* arg1) __asm__("Auto_003a84c8");
extern "C" void Auto_003a84c8(void* arg0, const uint8_t* arg1) {
uint8_t *self = (uint8_t*)arg0;
uint32_t c10 = *(uint32_t*)(self + 0x10);
uint32_t c18 = *(uint32_t*)(self + 0x18);
if (c10 > c18) {
    uint8_t tmp[28];
    uint32_t i;
    for (i = 0; i < 28; i++) tmp[i] = arg1[i];
    uint32_t baseOff = *(uint32_t*)(self + 0x14);
    uint32_t idx = (c18 + baseOff) % c10;
    uint8_t *dstBase = (uint8_t*)(uintptr_t)(*(uint32_t*)(self + 0x0C));
    uint8_t *dst = dstBase + idx * 28u;
    for (i = 0; i < 0x1Au; i++) dst[i] = tmp[i];
    *(uint32_t*)(self + 0x18) = c18 + 1;
    return;
}
if (arg1[0] == 0x0Du) {
    FUN_003a8fc8(arg0, 0u);
    return;
}
return;
}
