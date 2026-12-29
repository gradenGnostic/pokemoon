// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_0029eaf8(void* arg0, void* arg1) __asm__("Auto_0029eaf8");
extern "C" void Auto_0029eaf8(void* arg0, void* arg1) {
uint16_t count = *(uint16_t*)((uint8_t*)arg0 + 0x20);
uint32_t i = 0;
if (count != 0) {
    uint8_t* arr = *(uint8_t**)((uint8_t*)arg0 + 0x1c);
    do {
        if (*(void**)(arr + i * 8) == arg1) {
            uint32_t next = i + 1;
            if ((uint32_t)count > next) {
                uint8_t* dst = arr + i * 8;
                uint8_t* src = arr + ((uint32_t)count - 1) * 8;
                *(uint32_t*)dst = *(uint32_t*)src;
                *(uint32_t*)(dst + 4) = *(uint32_t*)(src + 4);
            }
            count = (uint16_t)(count - 1);
            *(uint16_t*)((uint8_t*)arg0 + 0x20) = count;
            break;
        }
        i++;
    } while (i < (uint32_t)count);
}
{
    uint8_t* v1 = *(uint8_t**)arg1;
    uint32_t n = ((uint32_t (*)(void*))*(void**)(v1 + 0x24))(arg1);
    uint32_t j = 0;
    while (j < n) {
        uint8_t* v1b = *(uint8_t**)arg1;
        void* item = ((void* (*)(void*, uint32_t))*(void**)(v1b + 0x28))(arg1, j);
        if (item != 0) {
            uint8_t* v0 = *(uint8_t**)arg0;
            ((void (*)(void*, void*))*(void**)(v0 + 0x40))(arg0, item);
        }
        j++;
    }
}
}
