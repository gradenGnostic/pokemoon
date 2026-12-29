// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t *PTR_00330bdc_magic;
void FUN_0035be88(uint32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3);
extern "C" void Auto_00330bdc(uint8_t* arg0, uint8_t* arg1) __asm__("Auto_00330bdc");
extern "C" void Auto_00330bdc(uint8_t* arg0, uint8_t* arg1) {
uint8_t *self = (uint8_t *)arg0;
uint8_t *data = (uint8_t *)arg1;
*(uint8_t **)(self + 0x70) = data;
if (*PTR_00330bdc_magic != *(uint32_t *)data) {
    FUN_0035be88(0, 0, 0, 0);
    return;
}
{
    uint32_t count = *(uint32_t *)(data + 4);
    uint32_t i = 0;
    while (i < count) {
        uint8_t *entry = data + 8 + i * 12;
        uint32_t kind = *(uint32_t *)entry;
        uint8_t *value = data + *(uint32_t *)(entry + 8);
        if (kind < 6) {
            *(uint8_t **)(self + 0x74 + kind * 4) = value;
        }
        i = i + 1;
    }
}
}
