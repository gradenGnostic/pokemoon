// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t FUN_00483fb0(void* arg0);
void FUN_003fadcc(void* arg0, void* arg1);
extern "C" void Auto_003fb4b8(void* arg0, void* arg1) __asm__("Auto_003fb4b8");
extern "C" void Auto_003fb4b8(void* arg0, void* arg1) {
*((uint8_t*)arg0 + 5) = 0;
*(uint32_t*)((uint8_t*)arg0 + 0x10) = 0;
if (*((uint8_t*)arg1 + 0x10) == 4) {
    uint32_t r4 = 0;
    do {
        void* obj = *(void**)((uint8_t*)arg0 + 0x14 + r4 * 4);
        if (obj != 0) {
            void* vtbl = *(void**)obj;
            ((void (*)(void*))(*(void**)((uint8_t*)vtbl + 0x34)))(obj);
        }
        r4++;
    } while (r4 < 4);
} else {
    uint32_t tmp[3];
    tmp[0] = *(uint32_t*)((uint8_t*)arg1 + 0x38);
    tmp[1] = *(uint32_t*)((uint8_t*)arg1 + 0x3c);
    tmp[2] = *(uint32_t*)((uint8_t*)arg1 + 0x40);
    if (FUN_00483fb0((void*)tmp) != 0) {
        uint32_t r4 = 0;
        do {
            void* obj = *(void**)((uint8_t*)arg0 + 0x14 + r4 * 4);
            if (obj != 0) {
                void* vtbl = *(void**)obj;
                ((void (*)(void*, uint32_t))(*(void**)((uint8_t*)vtbl + 0x8)))(obj, *(uint32_t*)((uint8_t*)arg0 + 0x24));
            }
            r4++;
        } while (r4 < 4);
    } else {
        FUN_003fadcc(arg0, (void*)tmp);
    }
}
}
