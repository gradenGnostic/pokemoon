// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t FUN_00483fb0(void* arg0);
void FUN_003f99b8(void* arg0, void* arg1);
void FUN_00591a00(void* arg0);
extern "C" void Auto_003fa058(void* arg0, void* arg1) __asm__("Auto_003fa058");
extern "C" void Auto_003fa058(void* arg0, void* arg1) {
*(uint32_t*)((uint8_t*)arg0 + 0x18) = 0;
*((uint8_t*)arg0 + 5) = 0;
if (*(uint8_t*)((uint8_t*)arg1 + 0x10) == 4) {
    uint32_t i = 0;
    while (i < 4) {
        void* obj = *(void**)((uint8_t*)arg0 + 0x2c + i * 4);
        if (obj != 0) {
            ((void (*)(void*))(*(void**)(*(uint8_t**)obj + 0x24)))(obj);
        }
        i = i + 1;
    }
} else {
    uint32_t tmp[3];
    tmp[0] = *(uint32_t*)((uint8_t*)arg1 + 0x38);
    tmp[1] = *(uint32_t*)((uint8_t*)arg1 + 0x3c);
    tmp[2] = *(uint32_t*)((uint8_t*)arg1 + 0x40);
    if (FUN_00483fb0((void*)tmp) == 0) {
        FUN_003f99b8(arg0, (void*)tmp);
    } else {
        uint32_t i = 0;
        while (i < 4) {
            void* obj = *(void**)((uint8_t*)arg0 + 0x2c + i * 4);
            if (obj != 0) {
                ((void (*)(void*, void*))(*(void**)(*(uint8_t**)obj + 0x18)))(obj, *(void**)((uint8_t*)arg0 + 0x1c));
            }
            i = i + 1;
        }
        FUN_00591a00(*(void**)((uint8_t*)arg0 + 0x1c));
    }
}
}
