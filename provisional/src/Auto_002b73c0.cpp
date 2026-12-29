// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern int32_t FUN_0053de54(void *arg0, void *arg1);
extern "C" void Auto_002b73c0(uint8_t* arg0) __asm__("Auto_002b73c0");
extern "C" void Auto_002b73c0(uint8_t* arg0) {
uint8_t *r4 = arg0;
uint32_t r5 = 0;
void *local = (void *)0;
while (FUN_0053de54((void *)(r4 + 0xb4), &local) != 0) {
    uint8_t *item = (uint8_t *)local;
    uint32_t v = *(uint32_t *)(item + 8);
    *(uint32_t *)(r4 + 0x178) = v;
    if (item == (uint8_t *)0) {
        continue;
    }
    while (*(uint8_t **)item != (uint8_t *)0) {
        item = *(uint8_t **)item;
    }
    uint32_t tail = *(uint32_t *)(item + 0x0c);
    *(uint32_t *)(r4 + 0x188) = tail;
    *(uint8_t *)(r4 + 0x18c) = (uint8_t)r5;
    if (*(uint32_t *)(r4 + 0x184) == tail) {
        *(uint32_t *)(r4 + 0x188) = r5;
        *(uint32_t *)(r4 + 0x184) = r5;
    }
}
}
