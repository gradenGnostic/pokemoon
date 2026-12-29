// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_003a46b0(void* arg0) __asm__("Auto_003a46b0");
extern "C" void Auto_003a46b0(void* arg0) {
uint32_t i;
uint8_t* base;
base = (uint8_t*)arg0;
for (i = 0; i < 32; i++) {
    uint8_t* obj;
    obj = *(uint8_t**)(base + 12 + i * 4);
    if (*(uint32_t*)(obj + 192) != 0 && *(uint32_t*)(obj + 188) != 0) {
        (*(void (**)(void*))(*(uint8_t**)obj + 108))((void*)obj);
    }
}
}
