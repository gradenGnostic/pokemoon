// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_004133a0(void* arg0) __asm__("Auto_004133a0");
extern "C" void Auto_004133a0(void* arg0) {
void* r4 = arg0;
for (int off = 0x20; off <= 0x28; off += 4) {
    void* p = *(void**)((uint8_t*)r4 + off);
    if (p != 0) {
        void* vt = *(void**)p;
        ((void(*)(void*))(*(void**)((uint8_t*)vt + 4)))(p);
        *(void**)((uint8_t*)r4 + off) = 0;
    }
}
}
