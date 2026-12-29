// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" uint32_t Auto_001dd584(uint8_t* arg0) __asm__("Auto_001dd584");
extern "C" uint32_t Auto_001dd584(uint8_t* arg0) {
uint32_t *p = *(uint32_t **)(arg0 + 8);
uint32_t *vtable;
if (p == 0) {
    return 0;
}
vtable = *(uint32_t **)p;
return ((uint32_t (*)(uint32_t *))vtable[10])(p);
}
