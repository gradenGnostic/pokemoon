// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_00442e80(void*, uint32_t);
extern "C" uint32_t Auto_00442ce4(void* arg0) __asm__("Auto_00442ce4");
extern "C" uint32_t Auto_00442ce4(void* arg0) {
uint32_t count = 0;
for (uint32_t i = 0; i < 8u; i++) {
    uint8_t* p = (uint8_t*)FUN_00442e80(arg0, i);
    uint8_t* data = 0;
    if (p != 0) data = *(uint8_t**)(p + 4);
    uint8_t* p2 = (uint8_t*)FUN_00442e80(arg0, i);
    if (p2 == 0) continue;
    uint32_t n = *(uint32_t*)(p2 + 8);
    for (uint32_t j = 0; j < n; j++) {
        if ((i == 2u) && (j == 0u)) continue;
        if ((data[j] & 1u) != 0u) count++;
    }
}
return count;
}
