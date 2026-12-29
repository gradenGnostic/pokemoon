// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void* Auto_0029c300(void* arg0) __asm__("Auto_0029c300");
extern "C" void* Auto_0029c300(void* arg0) {
uint8_t* p = (uint8_t*)arg0;
void* obj = *(void**)(p + 8);
if (obj != 0) {
    void* a = *(void**)p;
    if (a != 0) {
        void (*fn)(void*, void*) = *(void (**)(void*, void*))((uint8_t*)(*(void**)obj) + 0xc);
        fn(obj, a);
    }
    *(void**)p = 0;
    *(void**)(p + 4) = 0;
}
return arg0;
}
