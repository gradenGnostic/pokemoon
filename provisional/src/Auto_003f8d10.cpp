// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
int32_t FUN_00483fb0(void* arg0);
uint32_t FUN_001d1e58(void* arg0);
extern "C" void Auto_003f8d10(void* arg0, void* arg1) __asm__("Auto_003f8d10");
extern "C" void Auto_003f8d10(void* arg0, void* arg1) {
uint8_t* self = (uint8_t*)arg0;
uint8_t* src = (uint8_t*)arg1;
*(uint32_t*)(self + 0x0C) = 0;
self[5] = 0;
if (src[0x10] == 4) {
    int32_t i;
    for (i = 0; i < 4; i++) {
        uint8_t* obj = *(uint8_t**)(self + 0x1C + (uint32_t)i * 4);
        if (obj != 0) {
            uint8_t* vt = *(uint8_t**)obj;
            ((void (*)(void*))*(void**)(vt + 8))(obj);
        }
    }
} else {
    uint32_t local[3];
    local[0] = *(uint32_t*)(src + 0x38);
    local[1] = *(uint32_t*)(src + 0x3C);
    local[2] = *(uint32_t*)(src + 0x40);
    uint32_t r6 = 0;
    uint8_t* p = *(uint8_t**)(self + 0x10);
    if (p != 0) {
        r6 = *(uint32_t*)(p + 4);
    }
    if (FUN_00483fb0((void*)local) != 0) {
        int32_t i;
        for (i = 0; i < 4; i++) {
            uint8_t* obj = *(uint8_t**)(self + 0x1C + (uint32_t)i * 4);
            if (obj != 0) {
                uint8_t* vt = *(uint8_t**)obj;
                ((void (*)(void*, uint32_t))*(void**)(vt + 0))(obj, r6);
            }
        }
    } else {
        uint32_t r7 = FUN_001d1e58((void*)local);
        int32_t i;
        for (i = 0; i < 4; i++) {
            uint8_t* obj = *(uint8_t**)(self + 0x1C + (uint32_t)i * 4);
            if (obj != 0) {
                uint8_t* vt = *(uint8_t**)obj;
                ((void (*)(void*, void*, uint32_t))*(void**)(vt + 0xC))(obj, (void*)local, r7);
            }
        }
    }
}
}
