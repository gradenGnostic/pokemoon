// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t FUN_0027cb18(uint32_t*, uint32_t*, uint32_t, uint32_t, uint32_t*, uint32_t*);
extern "C" uint32_t Auto_0027b7a4(uint32_t arg0, int32_t* arg1) __asm__("Auto_0027b7a4");
extern "C" uint32_t Auto_0027b7a4(uint32_t arg0, int32_t* arg1) {
uint32_t r8 = 0u;
uint32_t r5 = 0u;
uint32_t sb = 0u;
uint32_t r6 = 1u;
uint32_t r4 = 0u;
const uint32_t E = *(const uint32_t*)(uintptr_t)0x0027B898;
void* F = *(void**)(uintptr_t)0x0027B89C;
for (;;) {
    uint32_t u = 0u;
    uint32_t v = 0u;
    uint32_t z = 0u;
    uint32_t w = 0u;
    r5 = 0u;
    r6 = 1u;
    r4 = FUN_0027cb18(&u, &v, 0u, 0u, &w, &z);
    if (E != (r4 << 22)) {
        if (!(r4 & 0x80000000u)) {
            uint32_t* cb = F ? *(uint32_t**)((uint8_t*)F + 0x48u) : 0u;
            if (cb) {
                r6 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)cb)(
                    *(uint32_t*)((uint8_t*)F + 0x88u), u, v, 0u, 0u, w);
            }
        }
        if (arg1) *arg1 = (int32_t)z;
        r5 = u;
        r8 = v;
        sb = r6;
    }
    int8_t sbs = (int8_t)sb;
    if (sbs == 0) continue;
    if (!(r4 & 0x80000000u)) {
        if (r8 != 3u) continue;
        if (arg0 != r5) continue;
    }
    return r4;
}
}
