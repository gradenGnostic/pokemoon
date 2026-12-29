// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_00317708(void* arg0, uint32_t arg1) __asm__("Auto_00317708");
extern "C" void Auto_00317708(void* arg0, uint32_t arg1) {
uint32_t count;
uint32_t i;
if (arg1 == 0) {
    return;
}
count = *(uint32_t*)((uint8_t*)arg0 + 0x38);
if (count != 0) {
    for (i = 0; i < count; i++) {
        if (*(uint16_t*)((uint8_t*)arg0 + 0x3C + i * 2) == (uint16_t)arg1) {
            return;
        }
    }
}
if (count < 4) {
    *(uint16_t*)((uint8_t*)arg0 + 0x3C + count * 2) = (uint16_t)arg1;
    *(uint32_t*)((uint8_t*)arg0 + 0x38) = count + 1;
    return;
}
*(uint16_t*)((uint8_t*)arg0 + 0x3C) = *(uint16_t*)((uint8_t*)arg0 + 0x3E);
*(uint16_t*)((uint8_t*)arg0 + 0x3E) = *(uint16_t*)((uint8_t*)arg0 + 0x40);
*(uint16_t*)((uint8_t*)arg0 + 0x40) = *(uint16_t*)((uint8_t*)arg0 + 0x42);
*(uint16_t*)((uint8_t*)arg0 + 0x42) = (uint16_t)arg1;
return;
}
