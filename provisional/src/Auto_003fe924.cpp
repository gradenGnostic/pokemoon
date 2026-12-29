// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t f_00483fb0(void* arg0);
uint32_t f_001d1e58(void* arg0);
extern "C" void Auto_003fe924(void* arg0, void* arg1) __asm__("Auto_003fe924");
extern "C" void Auto_003fe924(void* arg0, void* arg1) {
uint8_t* p = (uint8_t*)arg0;
uint8_t* q = (uint8_t*)arg1;
uint32_t tmp[3];
*(uint8_t*)(p + 5) = 0;
*(uint32_t*)(p + 0x28) = 0;
if (*(uint8_t*)(q + 0x10) == 4) {
    void* obj = *(void**)(p + 0x1C);
    if (obj != 0) {
        (*(void (**)(void*))((uint8_t*)*(void**)obj + 0x10))(obj);
    }
    return;
}
tmp[0] = *(uint32_t*)(q + 0x38);
tmp[1] = *(uint32_t*)(q + 0x3C);
tmp[2] = *(uint32_t*)(q + 0x40);
if (f_00483fb0((void*)tmp) != 0) {
    void* obj = *(void**)(p + 0x1C);
    if (obj != 0) {
        (*(void (**)(void*, void*))((uint8_t*)*(void**)obj + 0x0C))(obj, (void*)(p + 0x0C));
    }
} else {
    void* obj = *(void**)(p + 0x1C);
    if (obj != 0) {
        uint32_t v = f_001d1e58((void*)tmp);
        (*(void (**)(void*, void*, uint32_t))((uint8_t*)*(void**)obj + 0x14))(obj, (void*)tmp, v);
    }
    *(uint32_t*)(p + 0x0C) = 0;
}
*(uint8_t*)(p + 5) = 0;
}
