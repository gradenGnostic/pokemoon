// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_0046aaec(void* arg0, void* arg1) __asm__("Auto_0046aaec");
extern "C" void Auto_0046aaec(void* arg0, void* arg1) {
uint32_t i;
for (i = 0; i < 2; i++) {
    uint8_t* obj = *(uint8_t**)((uint8_t*)arg0 + 0x24 + i * 4);
    if (obj != 0) {
        uint8_t* vt = *(uint8_t**)obj;
        void (*fn)(void*, void*) = *(void (**)(void*, void*))(vt + 8);
        fn(obj, arg1);
    }
}
}
