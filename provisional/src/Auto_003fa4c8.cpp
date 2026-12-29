// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
int32_t FUN_00483fb0(const void*);
void FUN_003f99b8(void*, const void*);
extern "C" void Auto_003fa4c8(void* arg0, const void* arg1) __asm__("Auto_003fa4c8");
extern "C" void Auto_003fa4c8(void* arg0, const void* arg1) {
uint8_t* self = (uint8_t*)arg0;
const uint8_t* src = (const uint8_t*)arg1;
*(uint32_t*)(self + 0x18) = 0;
self[5] = 0;
if (src[0x10] == 4) {
    for (uint32_t i = 0; i < 4; i++) {
        uint8_t* obj = *(uint8_t**)(self + 0x2c + i * 4);
        if (obj != 0) {
            void (*fn)(void*) = *(void (**)(void*))(*(uint8_t**)obj + 0x24);
            fn(obj);
        }
    }
} else {
    uint32_t tmp[3];
    tmp[0] = *(const uint32_t*)(src + 0x38);
    tmp[1] = *(const uint32_t*)(src + 0x3c);
    tmp[2] = *(const uint32_t*)(src + 0x40);
    if (FUN_00483fb0((const void*)tmp) != 0) {
        for (uint32_t i = 0; i < 4; i++) {
            uint8_t* obj = *(uint8_t**)(self + 0x2c + i * 4);
            if (obj != 0) {
                void (*fn)(void*) = *(void (**)(void*))(*(uint8_t**)obj + 0x08);
                fn(obj);
            }
        }
    } else {
        FUN_003f99b8((void*)self, (const void*)tmp);
    }
}
}
