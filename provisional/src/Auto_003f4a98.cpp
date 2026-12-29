// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* PTR_003F4B48;
extern "C" void Auto_003f4a98() __asm__("Auto_003f4a98");
extern "C" void Auto_003f4a98() {
uint8_t* g = *(uint8_t**)PTR_003F4B48;
if (g == 0) return;
uint32_t i = 0;
uint32_t count = *(uint32_t*)(g + 0x9C);
while (i < count) {
    uint8_t* elem = *(uint8_t**)(*(uint8_t**)(g + 0x8C) + i * 4);
    uint8_t* obj = *(uint8_t**)(*(uint8_t**)elem);
    if (obj != 0) {
        obj = *(uint8_t**)(*(uint8_t**)(*(uint8_t**)(g + 0x8C) + i * 4));
        *(obj + 0x10) = 1;
    }
    i++;
    count = *(uint32_t*)(g + 0x9C);
}
}
