// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_003FFBDC(void);
void FUN_00240C5C(void*, void*);
extern "C" void Auto_003f9d9c(void* arg0) __asm__("Auto_003f9d9c");
extern "C" void Auto_003f9d9c(void* arg0) {
uint8_t* o = (uint8_t*)arg0;
void* r6 = FUN_003FFBDC();
uint8_t buf[0x10];
buf[0xc] = 0;
FUN_00240C5C(buf, buf + 0xc);
for (int32_t i = 0; i < 4; i++) {
    void* elem = *(void**)(o + 0x2c + i * 4);
    if (elem) {
        void** vt = *(void***)elem;
        void (*fn)(void*, void*, void*) = (void(*)(void*, void*, void*))vt[0x28 / 4];
        fn(elem, buf, r6);
    }
}
}
