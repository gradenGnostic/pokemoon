// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" uint32_t* Auto_002a4f18(uint8_t* arg0, uint32_t* arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4) __asm__("Auto_002a4f18");
extern "C" uint32_t* Auto_002a4f18(uint8_t* arg0, uint32_t* arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4) {
uint32_t *out = arg1;
uint32_t force = arg4;
if (force != 0 || *(uint32_t *)(arg0 + 0x620) != arg2) {
    out[0] = arg2;
    out[1] = *(const uint32_t *)(uintptr_t)0x002A4F80u;
    *(uint32_t *)(arg0 + 0x620) = arg2;
    out += 2;
    if (force != 0) {
        out[0] = arg3;
        out[1] = *(const uint32_t *)(uintptr_t)0x002A4F84u;
        *(uint32_t *)(arg0 + 0x624) = arg3;
        return out + 2;
    }
}
if (*(uint32_t *)(arg0 + 0x624) != arg3) {
    out[0] = arg3;
    out[1] = *(const uint32_t *)(uintptr_t)0x002A4F84u;
    *(uint32_t *)(arg0 + 0x624) = arg3;
    out += 2;
}
return out;
}
