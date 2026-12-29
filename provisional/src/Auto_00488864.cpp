// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void* Auto_00488864(void* arg0) __asm__("Auto_00488864");
extern "C" void* Auto_00488864(void* arg0) {
uint8_t* base = (uint8_t*)arg0;
uint16_t count = *(uint16_t*)(base + 0x10);
uint8_t* r3 = base + 0x14;
void* r0 = 0;
if (count <= 0) return 0;
uint32_t r1 = 0;
uint32_t target = 0x5000;
while (r1 < count) {
    uint16_t val = *(uint16_t*)(r3 + r1 * 12);
    if (val == target) {
        uint32_t off = *(uint32_t*)(r3 + r1 * 12 + 4);
        if (off != 0) r0 = (void*)(base + off);
        break;
    }
    r1++;
}
return r0;
}
