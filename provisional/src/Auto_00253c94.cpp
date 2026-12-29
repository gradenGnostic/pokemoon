// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void f_002585d0(void*);
void f_0025865c(void*);
extern "C" uint32_t Auto_00253c94(void* arg0, uint32_t arg1) __asm__("Auto_00253c94");
extern "C" uint32_t Auto_00253c94(void* arg0, uint32_t arg1) {
uint32_t value = (uint32_t)arg1;
if (value == 0u || value == 0xFFFFu) {
    return value;
}
uint8_t* lock = (uint8_t*)arg0 + 0x160;
f_002585d0(lock);
for (uint32_t i = 0u; i < 0x10u; i++) {
    uint16_t entry = *(uint16_t*)((uint8_t*)arg0 + 6u + (i * 2u));
    if ((uint32_t)entry == value) {
        uint32_t result = i + 1u;
        f_0025865c(lock);
        return result;
    }
}
f_0025865c(lock);
return 0u;
}
