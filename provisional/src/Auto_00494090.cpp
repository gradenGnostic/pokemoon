// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void* Auto_00494090(void* arg0) __asm__("Auto_00494090");
extern "C" void* Auto_00494090(void* arg0) {
uint8_t *cur = (uint8_t *)arg0;
for (;;) {
    void *next = *(void **)(cur + 0x13c);
    if (next == 0) {
        return *(void **)(cur + 0xd0);
    }
    cur = (uint8_t *)next;
}
}
