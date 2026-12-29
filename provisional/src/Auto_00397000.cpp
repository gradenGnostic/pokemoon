// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_03efbd4(void*);
extern "C" void Auto_00397000(void* arg0) __asm__("Auto_00397000");
extern "C" void Auto_00397000(void* arg0) {
void* p = *(void**)((uint8_t*)arg0 + 0x548);
if (p != 0) {
    FUN_03efbd4(p);
    void* q = *(void**)((uint8_t*)arg0 + 0x548);
    if (q != 0) {
        void* vt = *(void**)q;
        void (*fn)(void*) = (void (*)(void*))(*(void**)((uint8_t*)vt + 0x4));
        fn(q);
    }
    *(void**)((uint8_t*)arg0 + 0x548) = 0;
}
}
