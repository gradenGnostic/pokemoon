// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" uint32_t Auto_00496c14(void* arg0) __asm__("Auto_00496c14");
extern "C" uint32_t Auto_00496c14(void* arg0) {
void** vt = *(void***)arg0;
uint32_t r = ((uint32_t(*)(void*))vt[9])(arg0);
if (r != 0u) {
    uint8_t b = *((uint8_t*)arg0 + 0x24);
    if (b == 0u) return 1u;
    if (b == 1u || b == 2u) return 0u;
}
return 0u;
}
