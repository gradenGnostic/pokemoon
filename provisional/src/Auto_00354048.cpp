// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" uint32_t Auto_00354048(const uint16_t* arg0) __asm__("Auto_00354048");
extern "C" uint32_t Auto_00354048(const uint16_t* arg0) {
const uint16_t* p = arg0;
uint32_t count = 1u;
if (*p == 0u) {
    return count;
}
do {
    uint16_t v = *p;
    if (v == 0x000au) {
        count++;
        p++;
    } else if (v == 0x0010u) {
        p = p + ((uint32_t)p[1] + 2u);
    } else {
        p++;
    }
} while (*p != 0u);
return count;
}
