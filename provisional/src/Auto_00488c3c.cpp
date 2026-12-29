// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" uint32_t Auto_00488c3c(uint8_t* arg0) __asm__("Auto_00488c3c");
extern "C" uint32_t Auto_00488c3c(uint8_t* arg0) {
uint32_t p;

p = *(uint32_t *)(arg0 + 4);
if (p == 0) {
    return 0;
}
return ((uint32_t (*)(uint32_t))*(uint32_t *)(*(uint32_t *)p + 8))(p);
}
