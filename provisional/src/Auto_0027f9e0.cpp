// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_0027f9e0(uint32_t* arg0, uint32_t* arg1, uint32_t* arg2, uint32_t arg3) __asm__("Auto_0027f9e0");
extern "C" void Auto_0027f9e0(uint32_t* arg0, uint32_t* arg1, uint32_t* arg2, uint32_t arg3) {
if (arg3 == 0) return;
uint8_t* obj = (uint8_t*)arg0;
uint8_t* counter = obj + 4;
uint32_t local[4];
uint32_t count = arg3;
do {
    uint8_t* vtbl = *(uint8_t**)obj;
    void (*fn)(void*, uint32_t*, uint8_t*) = *(void (**)(void*, uint32_t*, uint8_t*))(vtbl + 0x18);
    fn((void*)arg0, local, counter);
    arg1[0] = arg2[0] ^ local[0];
    arg1[1] = arg2[1] ^ local[1];
    arg1[2] = arg2[2] ^ local[2];
    arg1[3] = arg2[3] ^ local[3];
    for (int32_t i = 15; i > 0; i--) {
        uint8_t b = (uint8_t)(counter[i] + 1);
        counter[i] = b;
        if (b != 0) break;
    }
    arg2 += 4;
    arg1 += 4;
    count--;
} while (count != 0);
}
