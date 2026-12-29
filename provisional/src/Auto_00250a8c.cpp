// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t DAT_00250AE8;
extern uint32_t DAT_00250AEC;
extern "C" void* Auto_00250a8c(void* arg0, void* arg1) __asm__("Auto_00250a8c");
extern "C" void* Auto_00250a8c(void* arg0, void* arg1) {
uint8_t *base = (uint8_t *)arg0;
*(uint32_t *)(base + 4) = (uint32_t)arg1;
uint8_t *inner = base + 8;
if ((uint32_t)inner == 0) {
    inner = 0;
}
*(uint32_t *)base = DAT_00250AE8;
if (inner != 0) {
    *(uint32_t *)(inner + 4) = 0;
    *(uint32_t *)(inner + 8) = 0;
    *(uint32_t *)inner = DAT_00250AEC;
}
if (arg1 == 0) {
    return arg0;
}
{
    uint8_t *p1 = (uint8_t *)arg1;
    uint32_t v18 = *(uint32_t *)(p1 + 0x18);
    uint32_t v14 = *(uint32_t *)(p1 + 0x14);
    *(uint32_t *)(inner + 4) = (uint32_t)(p1 + v18);
    *(uint32_t *)(inner + 8) = v14;
}
return arg0;
}
