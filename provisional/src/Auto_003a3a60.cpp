// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_003a3a60(uint8_t* arg0, int32_t arg1, uint32_t arg2, uint32_t arg3) __asm__("Auto_003a3a60");
extern "C" void Auto_003a3a60(uint8_t* arg0, int32_t arg1, uint32_t arg2, uint32_t arg3) {
uint32_t count = 0;
uint32_t* slot = (uint32_t*)(arg0 + ((int32_t)arg1) * 4);
do {
    uint8_t* obj = (uint8_t*)(uintptr_t)*(uint32_t*)((uint8_t*)slot + 0x0c);
    if (obj == 0) break;
    if (*(uint32_t*)(obj + 0xbc) == 0) break;
    uint32_t v = *(uint32_t*)(obj + 0xd8);
    uint32_t limit = (uint32_t)*(arg0 + 0xbe);
    if (v > limit) {
        if (v != 0) {
            v = v - 1;
            *(uint32_t*)(obj + 0xd8) = v;
        }
    } else if (v == limit) {
        break;
    } else {
        v = v + 1;
        *(uint32_t*)(obj + 0xd8) = v;
        if (v == 1) {
            if (*(uint32_t*)(obj + 0xdc) == 1) {
                *(uint32_t*)(obj + 0x1e0) = 1;
                *(uint32_t*)(obj + 0x1e4) = 1;
            }
        }
    }
    count = count + 1;
} while (count < 0xff);
return;
}
