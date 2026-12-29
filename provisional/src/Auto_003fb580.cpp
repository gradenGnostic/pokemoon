// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t FUN_00483fb0(const void* arg0);
void FUN_003fadcc(void* arg0, const void* arg1);
extern "C" void Auto_003fb580(void* arg0, void* arg1) __asm__("Auto_003fb580");
extern "C" void Auto_003fb580(void* arg0, void* arg1) {
uint8_t* self = (uint8_t*)arg0;
uint8_t* other = (uint8_t*)arg1;
uint32_t tmp[3];
self[5] = 0;
*(uint32_t*)(self + 0x10) = 0;
if (other[0x10] == 4) {
    uint32_t i = 0;
    do {
        uint8_t* obj = *(uint8_t**)(self + 0x14 + i * 4);
        if (obj != 0) {
            uint32_t* vptr = *(uint32_t**)obj;
            ((void (*)(void*))vptr[13])(obj);
        }
        i++;
    } while (i < 4);
} else {
    tmp[0] = *(uint32_t*)(other + 0x38);
    tmp[1] = *(uint32_t*)(other + 0x3c);
    tmp[2] = *(uint32_t*)(other + 0x40);
    if (FUN_00483fb0(tmp) == 0) {
        FUN_003fadcc(self, tmp);
    } else {
        uint32_t i = 0;
        do {
            uint8_t* obj = *(uint8_t**)(self + 0x14 + i * 4);
            if (obj != 0) {
                uint32_t lo = *(uint32_t*)(self + 0x28);
                uint32_t hi = *(uint32_t*)(self + 0x2c);
                uint32_t* vptr = *(uint32_t**)obj;
                ((void (*)(void*, uint32_t, uint32_t))vptr[1])(obj, lo, hi);
            }
            i++;
        } while (i < 4);
    }
}
}
