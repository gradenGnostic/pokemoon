// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_003d99dc(void* arg0) __asm__("Auto_003d99dc");
extern "C" void Auto_003d99dc(void* arg0) {
uint8_t* p = (uint8_t*)arg0;
if (*(uint8_t*)(p + 4) != 0) {
    void* o1 = *(void**)(p + 0xc);
    if (o1) {
        void* vt = *(void**)o1;
        void* fn = *(void**)((uint8_t*)vt + 4);
        ((void(*)(void*))fn)(o1);
        *(void**)(p + 0xc) = 0;
    }
    void* o2 = *(void**)(p + 0x20);
    if (o2) {
        void* vt2 = *(void**)o2;
        void* fn2 = *(void**)((uint8_t*)vt2 + 4);
        ((void(*)(void*))fn2)(o2);
        *(void**)(p + 0x20) = 0;
    }
    *(uint8_t*)(p + 4) = 0;
    *(uint8_t*)(p + 5) = 0;
}
}
