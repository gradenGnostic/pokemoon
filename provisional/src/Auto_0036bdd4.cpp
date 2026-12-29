// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* sub_00100050(void*, void*, uint32_t, int32_t);
extern "C" void* Auto_0036bdd4(void* arg0) __asm__("_ZN4gfl29animation26DrawEnvAnimationControllerC1Ev");
extern "C" void* Auto_0036bdd4(void* arg0) {
*(uint32_t*)arg0 = 0u;
*(uint32_t*)((uint8_t*)arg0 + 4) = 0u;
void* cur = (uint8_t*)arg0 + 8;
/* Four init calls: r1 and s16-s18 literal values are unknown from the supplied assembly. */
for (int32_t i = 0; i < 4; ++i) {
    void* unk_lit = 0; /* unknown per-call literal */
    cur = sub_00100050(cur, unk_lit, 0x34u, 2);
    *(uint32_t*)((uint8_t*)cur + 0x68) = 0u;
    *(float*)((uint8_t*)cur + 0x6c) = 0.0f; /* unknown literal */
    *(float*)((uint8_t*)cur + 0x70) = 0.0f; /* unknown literal */
    *(float*)((uint8_t*)cur + 0x74) = 0.0f; /* unknown literal */
    cur = (uint8_t*)cur + 0x78;
}
return arg0;
}
