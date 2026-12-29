// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_00159f38(void* arg0) __asm__("Auto_00159f38");
extern "C" void Auto_00159f38(void* arg0) {
void* obj = *(void**)((uint8_t*)arg0 + 0x132c);
if (obj) {
    void** vtable = *(void***)obj;
    ((void (*)(void*))vtable[1])(obj);
    *(void**)((uint8_t*)arg0 + 0x132c) = 0;
}
}
