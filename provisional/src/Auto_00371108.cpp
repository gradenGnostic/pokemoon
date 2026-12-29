// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_0036e348(void* arg0);
void FUN_00371068(void* arg0, void* arg1, void* arg2);
void FUN_003732cc(void* arg0);
void FUN_0036e434(void* arg0);
extern "C" void Auto_00371108(void* arg0) __asm__("Auto_00371108");
extern "C" void Auto_00371108(void* arg0) {
uint8_t* s = (uint8_t*)arg0;
uint8_t* r6 = 0;
uint8_t* p50 = s + 0x50;
if ((*(uint32_t*)(s + 0x6C) & 1u) != 0u) {
    r6 = p50;
    FUN_0036e348(p50);
}
FUN_00371068(s, (void*)0, (void*)0);
uint8_t* r4 = (uint8_t*)(uintptr_t)*(uint32_t*)(s + 0x20);
if (r4 != 0) {
    uint8_t* r7 = s;
    uint8_t* r5local = 0;
    uint8_t* p50b = r4 + 0x50;
    if ((*(uint32_t*)(r4 + 0x6C) & 1u) != 0u) {
        r5local = p50b;
        FUN_0036e348(p50b);
    }
    FUN_003732cc((void*)(r7 + *(uint32_t*)(r4 + 0x30)));
    *(uint32_t*)(r4 + 0x2C) = *(uint32_t*)(r4 + 0x2C) - 1u;
    if (r5local != 0) {
        FUN_0036e434(r5local);
    }
}
if (r6 != 0) {
    FUN_0036e434(r6);
}
return;
}
