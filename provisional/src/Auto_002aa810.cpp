// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_002aa810(uint8_t* arg0, const uint8_t* arg1, int32_t arg2) __asm__("Auto_002aa810");
extern "C" void Auto_002aa810(uint8_t* arg0, const uint8_t* arg1, int32_t arg2) {
uint32_t b = *(uint8_t*)(arg0 + 1);
if (b < (uint32_t)arg2) b = (uint32_t)arg2;
*(uint8_t*)(arg0 + 1) = (uint8_t)b;
if (arg2 <= 0) return;
int32_t i = 0;
do {
    uint8_t* dst = (uint8_t*)(uintptr_t)*(uint32_t*)(arg0 + 4) + i * 32;
    const uint8_t* src = arg1 + i * 32;
    *(uint32_t*)(dst + 0) = *(const uint32_t*)(src + 0);
    *(uint32_t*)(dst + 4) = *(const uint32_t*)(src + 4);
    *(uint32_t*)(dst + 8) = *(const uint32_t*)(src + 8);
    *(uint32_t*)(dst + 12) = *(const uint32_t*)(src + 12);
    *(uint32_t*)(dst + 16) = *(const uint32_t*)(src + 16);
    *(uint32_t*)(dst + 20) = *(const uint32_t*)(src + 20);
    *(uint32_t*)(dst + 24) = *(const uint32_t*)(src + 24);
    *(uint32_t*)(dst + 28) = *(const uint32_t*)(src + 28);
    i++;
} while (i < arg2);
}
