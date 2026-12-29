// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_004b3ea8(void* arg0, void* arg1) __asm__("Auto_004b3ea8");
extern "C" void Auto_004b3ea8(void* arg0, void* arg1) {
uint8_t* base = (uint8_t*)arg0 - 8;
for (uint32_t i = 0; i < 2; i++) {
    void* obj = *(void**)(base + 0x24 + i * 4);
    if (obj != 0) {
        void (*fn)(void*, void*) = (void (*)(void*, void*))(*(void**)((uint8_t*)(*(void**)obj) + 8));
        fn(obj, arg1);
    }
}
return;
}
