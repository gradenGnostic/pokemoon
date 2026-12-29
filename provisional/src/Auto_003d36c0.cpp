// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_0031f35c(void* arg0);
void FUN_0030181c(void* arg0);
extern const uint32_t DAT_003d372c;
extern "C" void* Auto_003d36c0(void* arg0) __asm__("Auto_003d36c0");
extern "C" void* Auto_003d36c0(void* arg0) {
uint8_t* self = (uint8_t*)arg0;
uint32_t i;
*(uint32_t*)self = DAT_003d372c;
for (i = 0u; i < 4u; i++) {
    uint8_t* slot = self + i * 8u;
    void* p = *(void**)(slot + 0x0c);
    if (p != 0) {
        void** vtbl = *(void***)p;
        ((void (*)(void*))vtbl[1])(p);
        *(void**)(slot + 0x0c) = 0;
    }
    p = *(void**)(slot + 0x10);
    if (p != 0) {
        FUN_0031f35c(p);
        FUN_0030181c(p);
        *(void**)(slot + 0x10) = 0;
    }
}
return arg0;
}
