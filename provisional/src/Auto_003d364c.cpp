// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* vtable_003d364c;
void* sub_31f35c(void*);
void sub_30181c(void*);
extern "C" void Auto_003d364c(void* arg0) __asm__("Auto_003d364c");
extern "C" void Auto_003d364c(void* arg0) {
uint8_t* base = (uint8_t*)arg0;
*(void**)base = vtable_003d364c;
for (uint32_t i = 0; i < 4u; ++i) {
    uint8_t* ep = base + 0xc + i * 8u;
    void** e0 = (void**)ep;
    void** e1 = (void**)(ep + 4);
    if (*e0 != 0) {
        void** vt = *(void***)*e0;
        typedef void (*Fn)(void*);
        ((Fn)vt[1])(*e0);
        *e0 = 0;
    }
    if (*e1 != 0) {
        void* r = sub_31f35c(*e1);
        sub_30181c(r);
        *e1 = 0;
    }
}
sub_30181c(base);
}
