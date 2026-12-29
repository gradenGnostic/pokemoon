// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* PTR_003F4BFC;
extern "C" void Auto_003f4b4c() __asm__("Auto_003f4b4c");
extern "C" void Auto_003f4b4c() {
uint8_t* g = *(uint8_t**)PTR_003F4BFC;
if (g == 0) return;
uint32_t i = 0;
uint32_t count = *(uint32_t*)(g + 0x9C);
while (i < count) {
    uint8_t* elem = *(uint8_t**)(*(uint8_t**)(g + 0x8C) + i * 4);
    uint8_t* obj = *(uint8_t**)(*(uint8_t**)elem);
    if (obj != 0) {
        obj = *(uint8_t**)(*(uint8_t**)(*(uint8_t**)(g + 0x8C) + i * 4));
        ((void (*)(void*))(*(void**)(*(uint8_t**)obj + 0x10)))(obj);
    }
    i++;
    count = *(uint32_t*)(g + 0x9C);
}
}
