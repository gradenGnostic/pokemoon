// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" uint8_t Auto_00496cc4(void* arg0) __asm__("Auto_00496cc4");
extern "C" uint8_t Auto_00496cc4(void* arg0) {
void** vt = *(void***)arg0;
uint32_t r = ((uint32_t(*)(void*))vt[9])(arg0);
if (r != 0u) {
    uint8_t b = *((uint8_t*)arg0 + 0x24);
    if (b != 0u) {
        if (b == 1u || b == 2u) return 1u;
    }
}
return 0u;
}
