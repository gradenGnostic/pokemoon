// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_00593084(void* arg0) __asm__("Auto_00593084");
extern "C" void Auto_00593084(void* arg0) {
uint8_t* begin = *(uint8_t**)arg0;
uint8_t* end = *(uint8_t**)((uint8_t*)arg0 + 4);
if (begin == end) return;
int32_t size = (int32_t)(end - begin);
int32_t count8 = size >> 3;
if (count8 > 0) {
    int32_t count16 = size >> 4;
    if (count16 != 0) {
        do {
            count16 = count16 - 1;
        } while (count16 != 0);
    }
}
uint32_t aligned = ((uint32_t)size) & ~(uint32_t)7;
*(uint8_t**)((uint8_t*)arg0 + 4) = end - aligned;
}
