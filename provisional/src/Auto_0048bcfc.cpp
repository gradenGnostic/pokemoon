// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern const uint16_t DAT_0048bd60;
extern "C" uint8_t* Auto_0048bcfc(void* arg0) __asm__("Auto_0048bcfc");
extern "C" uint8_t* Auto_0048bcfc(void* arg0) {
uint16_t count;
uint8_t* base;
uint8_t* entry;
uint16_t i;
uint8_t* found;
count = *(uint16_t*)((uint8_t*)arg0 + 0x10);
found = 0;
base = (uint8_t*)arg0 + 0x14;
for (i = 0; (uint32_t)i < (uint32_t)count; i++) {
    entry = base + (uint32_t)i * 12u;
    if (*(uint16_t*)entry == DAT_0048bd60) {
        uint32_t off = *(uint32_t*)(entry + 4);
        if (off != 0) found = (uint8_t*)arg0 + off;
        break;
    }
}
return found;
}
