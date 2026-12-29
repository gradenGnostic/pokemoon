// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_002b7ba4(int32_t arg0) __asm__("Auto_002b7ba4");
extern "C" void Auto_002b7ba4(int32_t arg0) {
uint8_t *p = (uint8_t *)(uintptr_t)arg0;
if (p[0x0c] != 0) {
    uint32_t *meta = *(uint32_t **)(p + 4);
    uint32_t count = *meta;
    if (count > 0U) {
        uint32_t i = 0;
        while (1) {
            uint32_t *arr = *(uint32_t **)(p + 8);
            arr[i] = 0U;
            ++i;
            if (p[0x0c] != 0) {
                meta = *(uint32_t **)(p + 4);
                count = *meta;
            } else {
                count = 0U;
            }
            if (!(count > i)) {
                break;
            }
        }
    }
}
}
