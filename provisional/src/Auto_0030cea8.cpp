// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_0030cea8(void* arg0, int32_t arg1) __asm__("Auto_0030cea8");
extern "C" void Auto_0030cea8(void* arg0, int32_t arg1) {
uint8_t* self = (uint8_t*)arg0;
*(uint8_t*)(self + 0x1F) = (uint8_t)arg1;
if (arg1 == 1) {
    uint8_t* vt = *(uint8_t**)self;
    int32_t (*fn)(void*) = *(int32_t (**)(void*))(vt + 0x10);
    if (fn(arg0) == 0) {
        ((void (*)(void*, int32_t))0x0030CEA8)(arg0, 3);
        self = (uint8_t*)arg0;
    } else {
        self = (uint8_t*)arg0;
    }
}
if (*(uint8_t*)(self + 0x1F) == 3u) {
    uint8_t* vt = *(uint8_t**)self;
    int32_t (*fn)(void*) = *(int32_t (**)(void*))(vt + 0x14);
    if (fn(arg0) == 0) {
        ((void (*)(void*, int32_t))0x0030CEA8)(arg0, 4);
    }
}
if (*(uint8_t*)((uint8_t*)arg0 + 0x1F) == 4u) {
    uint8_t* vt = *(uint8_t**)arg0;
    int32_t (*fn)(void*) = *(int32_t (**)(void*))(vt + 0x18);
    if (fn(arg0) == 0) {
        ((void (*)(void*, int32_t))0x0030CEA8)(arg0, 5);
    }
}
}
