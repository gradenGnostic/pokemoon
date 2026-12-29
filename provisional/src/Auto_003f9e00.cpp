// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t FUN_00483fb0(const void* arg0);
void FUN_003f99b8(void* arg0, const void* arg1);
extern "C" void Auto_003f9e00(void* arg0, void* arg1) __asm__("Auto_003f9e00");
extern "C" void Auto_003f9e00(void* arg0, void* arg1) {
uint8_t* self = (uint8_t*)arg0;
uint8_t* p = (uint8_t*)arg1;
uint32_t i;
uint32_t tmp[3];
*(uint32_t*)(self + 0x18) = 0;
*(uint8_t*)(self + 5) = 0;
if (*(uint8_t*)(p + 0x10) == 4) {
    for (i = 0; i < 4; i++) {
        void* obj = *(void**)(self + 0x2c + i * 4);
        if (obj != 0) { ((void (*)(void*))*(void**)(*(uint8_t**)obj + 0x24))(obj); }
    }
} else {
    tmp[0] = *(uint32_t*)(p + 0x38);
    tmp[1] = *(uint32_t*)(p + 0x3c);
    tmp[2] = *(uint32_t*)(p + 0x40);
    if (FUN_00483fb0(tmp) == 0) {
        FUN_003f99b8(arg0, tmp);
    } else {
        for (i = 0; i < 4; i++) {
            void* obj = *(void**)(self + 0x2c + i * 4);
            if (obj != 0) { ((void (*)(void*, uint32_t))*(void**)(*(uint8_t**)obj + 0x14))(obj, *(uint32_t*)(self + 0x28)); }
        }
    }
}
}
