// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" uint32_t Auto_00387774(void* arg0, uint32_t arg1) __asm__("Auto_00387774");
extern "C" uint32_t Auto_00387774(void* arg0, uint32_t arg1) {
uint8_t* s = (uint8_t*)arg0;
int32_t count = *(int32_t*)(s + 8);
int32_t i = 0;
if (count > 0) {
    do {
        uint8_t* base = (uint8_t*)(uintptr_t)*(uint32_t*)s;
        int32_t off = i * 28;
        if ((uint32_t)*(uint16_t*)(base + off + 4) == arg1) {
            if ((*(uint32_t*)(base + off + 8) & 1u) != 0u) {
                if (*(int32_t*)(s + 8) > i) {
                    return (uint32_t)i + 1u;
                }
            }
        }
        i++;
    } while (*(int32_t*)(s + 8) > i);
}
return 0u;
}
