// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" uint32_t Auto_002da170(uint8_t* arg0, int32_t arg1) __asm__("Auto_002da170");
extern "C" uint32_t Auto_002da170(uint8_t* arg0, int32_t arg1) {
uint32_t slot = 0U;
while (slot < 6U) {
    if (*(int8_t *)(arg0 + 0x5EU + slot) < 0) {
        break;
    }
    slot = slot + 1U;
}
uint32_t found = 0U;
uint32_t i = 0U;
while (i < 6U) {
    if ((int32_t)(*(int8_t *)(arg0 + 0x5EU + i)) == arg1) {
        found = 1U;
        break;
    }
    i = i + 1U;
}
if (slot < 6U) {
    *(arg0 + 0x5EU + slot) = (uint8_t)arg1;
    return (uintptr_t)(arg0 + slot);
}
if (found != 0U) {
    return 0U;
}
return 6U;
}
