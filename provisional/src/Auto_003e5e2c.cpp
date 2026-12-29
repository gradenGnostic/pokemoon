// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_001076a8(void*);
void FUN_00107730(void*);
extern "C" void Auto_003e5e2c(void* arg0) __asm__("Auto_003e5e2c");
extern "C" void Auto_003e5e2c(void* arg0) {
void* self = arg0;
void* r8 = (uint8_t*)self + 0x88;
FUN_001076a8(r8);
for (uint32_t i = 0; i < 4; ++i) {
    uint8_t* r7 = (uint8_t*)self + i;
    if (*(r7 + 4) != 0) {
        for (uint32_t k = 0; k < 0x20; ++k) {
            void* o = *(void**)((uint8_t*)self + k * 4 + 8);
            if (o != 0) {
                void* vt = *(void**)o;
                void* (*m)(void*, uint32_t) = *(void* (**)(void*, uint32_t))((uint8_t*)vt + 0x14);
                m(o, i);
            }
        }
        *(r7 + 4) = 0;
    }
}
FUN_00107730(r8);
}
