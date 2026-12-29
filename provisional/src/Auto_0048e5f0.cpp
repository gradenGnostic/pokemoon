// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" uint32_t Auto_0048e5f0(void* arg0, uint32_t arg1) __asm__("Auto_0048e5f0");
extern "C" uint32_t Auto_0048e5f0(void* arg0, uint32_t arg1) {
uint32_t r = 0;
if (*(uint8_t*)((uint8_t*)arg0 + 4) == 0) {
    if (*(uint8_t*)((uint8_t*)arg0 + 5) == 2) {
        r = *(uint32_t*)((uint8_t*)arg0 + (arg1 * 4) + 8);
    }
}
return r;
}
