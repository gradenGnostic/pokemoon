// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t sub_00483FB0(void*);
void sub_003FADCC(void*, void*);
extern "C" void Auto_003fb648(void* arg0, void* arg1) __asm__("Auto_003fb648");
extern "C" void Auto_003fb648(void* arg0, void* arg1) {
uint8_t* r5 = (uint8_t*)arg0;
uint8_t* p1 = (uint8_t*)arg1;
*(uint8_t*)(r5 + 5) = 0;
*(uint32_t*)(r5 + 0x10) = 0;
if (*(uint8_t*)(p1 + 0x10) == 4) {
    for (uint32_t i = 0; i < 4; i++) {
        uint8_t* obj = *(uint8_t**)(r5 + 0x14 + i * 4);
        if (obj != 0) {
            void (*fn)(void*) = *(void (**)(void*))((uint8_t*)(*(void**)obj) + 0x34);
            fn((void*)obj);
        }
    }
} else {
    uint32_t tmp[3];
    tmp[0] = *(uint32_t*)(p1 + 0x38);
    tmp[1] = *(uint32_t*)(p1 + 0x3C);
    tmp[2] = *(uint32_t*)(p1 + 0x40);
    if (sub_00483FB0((void*)tmp) == 0) {
        sub_003FADCC((void*)r5, (void*)tmp);
    } else {
        for (uint32_t i = 0; i < 4; i++) {
            uint8_t* obj = *(uint8_t**)(r5 + 0x14 + i * 4);
            if (obj != 0) {
                uint32_t v2 = *(uint32_t*)(r5 + 0x28);
                uint32_t v3 = *(uint32_t*)(r5 + 0x2C);
                void (*fn)(void*, uintptr_t, uint32_t, uint32_t) = *(void (**)(void*, uintptr_t, uint32_t, uint32_t))(*(void**)obj);
                fn((void*)obj, (uintptr_t)fn, v2, v3);
            }
        }
    }
}
return;
}
