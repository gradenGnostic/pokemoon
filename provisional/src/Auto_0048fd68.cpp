// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" uint32_t Auto_0048fd68(void* arg0, uint32_t arg1) __asm__("Auto_0048fd68");
extern "C" uint32_t Auto_0048fd68(void* arg0, uint32_t arg1) {
if (*(uint8_t*)((uint8_t*)arg0 + 4) == 0) return 0;
if (arg1 < 0x1f) {
    uint16_t count = *(uint16_t*)((uint8_t*)arg0 + 8);
    if (arg1 < count) {
        return *(uint16_t*)((uint8_t*)arg0 + (arg1 * 2) + 10);
    }
}
return 0;
}
