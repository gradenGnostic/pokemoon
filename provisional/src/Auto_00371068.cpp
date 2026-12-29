// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_00371068(void* arg0, void* arg1, void* arg2) __asm__("Auto_00371068");
extern "C" void Auto_00371068(void* arg0, void* arg1, void* arg2) {
uint8_t* s = (uint8_t*)arg0;
*(uint32_t*)(s + 0x6C) |= 2u;
uint32_t baseOff = *(uint32_t*)(s + 0x48);
uint8_t* cur = (uint8_t*)(uintptr_t)(*(uint32_t*)(s + 0x40) - baseOff);
uintptr_t a1 = (uintptr_t)arg1;
uintptr_t a2 = (uintptr_t)arg2;
while (cur != (uint8_t*)((uintptr_t)(s + 0x3C) - (uintptr_t)*(uint32_t*)(s + 0x48))) {
    if (*(uint32_t*)(cur + 4) != 0u) {
        if ((a1 | a2) == 0u || (a1 <= (uintptr_t)cur && (uintptr_t)cur < a2)) {
            uint32_t obj = *(uint32_t*)cur;
            (*(void (**)(void*))(uintptr_t)(*(uint32_t*)(uintptr_t)obj))((void*)cur);
            baseOff = *(uint32_t*)(s + 0x48);
            cur = (uint8_t*)(uintptr_t)(*(uint32_t*)(s + 0x40) - baseOff);
            continue;
        }
    }
    cur = (uint8_t*)(uintptr_t)(*(uint32_t*)(cur + baseOff + 4) - baseOff);
}
*(uint32_t*)(s + 0x6C) &= ~2u;
}
