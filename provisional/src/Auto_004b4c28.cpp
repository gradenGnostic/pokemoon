// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uintptr_t g_ctx_004b4cec[2];
extern "C" void Auto_004b4c28(int32_t arg0, uint32_t arg1, uint32_t arg2) __asm__("Auto_004b4c28");
extern "C" void Auto_004b4c28(int32_t arg0, uint32_t arg1, uint32_t arg2) {
uint32_t r4cnt = arg1 >> 7;
uint32_t ipval = arg1 & ~1u;
uint8_t* r3 = (uint8_t*)(uintptr_t)g_ctx_004b4cec[0];
uint8_t* limit = (uint8_t*)(uintptr_t)g_ctx_004b4cec[1];
uint8_t* endptr = r3 + ((ipval + r4cnt * 2) * 4) + 8;
if ((uintptr_t)limit <= (uintptr_t)endptr) {
    g_ctx_004b4cec[0] = (uintptr_t)limit;
    return;
}
if (arg1 == 0) {
    g_ctx_004b4cec[0] = (uintptr_t)r3;
    return;
}
uint32_t r6 = 0;
uint32_t r8 = 0xFFF00000u;
do {
    uint32_t chunk = arg1 - r6;
    if (chunk > 0x80) chunk = 0x80;
    uint32_t r5v = (uint32_t)arg0 + r6;
    uint32_t half = chunk >> 1;
    uint32_t hdr = r8 + (chunk << 20);
    hdr = hdr | r5v;
    hdr = hdr | 0x80000000u;
    *(uint32_t*)r3 = arg2;
    r3 += 4;
    hdr = hdr | 0x000F0000u;
    *(uint32_t*)r3 = hdr;
    r3 += 4;
    if (half > 0x7FFFFFFFu) {
        uint32_t count = half;
        do {
            *(uint32_t*)r3 = arg2;
            r3 += 4;
            count--;
            *(uint32_t*)r3 = arg2;
            r3 += 4;
        } while (count != 0);
    } else {
        uint32_t words = half * 2;
        if ((int32_t)words > 0) {
            uint8_t* pcur = r3 - 4;
            uint32_t n = (uint32_t)((int32_t)words >> 1);
            while (n != 0) {
                *(uint32_t*)(pcur + 4) = arg2;
                *(uint32_t*)(pcur + 8) = arg2;
                pcur += 8;
                n--;
            }
            r3 = r3 + (half * 8);
        }
    }
    r6 += 0x80;
} while (r6 < arg1);
g_ctx_004b4cec[0] = (uintptr_t)r3;
return;
}
