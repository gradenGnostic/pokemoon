// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t FUN_00483fb0(void* arg0);
uint32_t FUN_001d1e58(void* arg0);
extern "C" void Auto_003d4424(void* arg0, void* arg1) __asm__("Auto_003d4424");
extern "C" void Auto_003d4424(void* arg0, void* arg1) {
uint8_t* self = (uint8_t*)arg0;
uint8_t* p = (uint8_t*)arg1;
*(uint8_t*)(self + 0x15) = 0;
*(uint32_t*)(self + 0x18) = 0;
if (*(uint8_t*)(p + 0x10) == 4) {
    for (int32_t i = 0; i < 4; i++) {
        void* obj = *(void**)(self + 4 + i * 4);
        if (obj) {
            uint8_t* vt = *(uint8_t**)obj;
            ((void (*)(void*))(uintptr_t)*(uint32_t*)(vt + 0x10))(obj);
        }
    }
    return;
}
uint32_t tmp[3];
tmp[0] = *(uint32_t*)(p + 0x38);
tmp[1] = *(uint32_t*)(p + 0x3C);
tmp[2] = *(uint32_t*)(p + 0x40);
if (FUN_00483fb0(tmp) != 0) {
    for (int32_t i = 0; i < 4; i++) {
        void* obj = *(void**)(self + 4 + i * 4);
        if (obj) {
            uint8_t* vt = *(uint8_t**)obj;
            ((void (*)(void*))(uintptr_t)*(uint32_t*)(vt + 4))(obj);
        }
    }
} else {
    for (int32_t i = 0; i < 4; i++) {
        void* obj = *(void**)(self + 4 + i * 4);
        if (obj) {
            uint32_t v = FUN_001d1e58(tmp);
            uint8_t* vt = *(uint8_t**)obj;
            ((void (*)(void*, void*, uint32_t))(uintptr_t)*(uint32_t*)(vt + 0x0C))(obj, tmp, v);
        }
    }
}
}
