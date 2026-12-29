// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_0053e594(void *, uint32_t *);
void FUN_0053e668(void *, void *);
void FUN_0019fb84(void *, void *);
extern "C" void Auto_00210734(uint8_t* arg0, uint8_t* arg1) __asm__("Auto_00210734");
extern "C" void Auto_00210734(uint8_t* arg0, uint8_t* arg1) {
*(uint8_t *)(arg1 + 4) = 0;
int8_t v6 = *(int8_t *)(arg0 + 0x3b);
uint32_t local = 0;
if (v6 == 0) {
    uint8_t *buf = *(uint8_t **)(arg0 + 8);
    uint32_t cursor = *(uint32_t *)(arg0 + 0x0c);
    uint32_t size = *(uint32_t *)(buf + 0x10);
    uint32_t remaining = size - cursor;
    if (remaining < 1) {
        *(uint8_t *)(arg0 + 4) = 1;
        *(uint8_t *)(arg1 + 4) = 0;
    } else {
        uint32_t baseOff = *(uint32_t *)(buf + 0x0c);
        uint8_t *data = *(uint8_t **)(buf + 0x18);
        *(uint8_t *)(arg1 + 4) = data[baseOff + cursor];
        *(uint32_t *)(arg0 + 0x0c) = cursor + 1;
    }
    if (*(uint8_t *)(arg0 + 4) == 0) {
        FUN_0053e594(arg0, &local);
        if (*(uint8_t *)(arg0 + 4) != 0) {
            return;
        }
    } else {
        return;
    }
}
if (*(uint8_t *)(arg0 + 4) != 0) {
    return;
}
uint32_t saved = *(uint32_t *)(arg0 + 0x0c);
if (*(uint8_t *)(arg0 + 4) != 0) {
    return;
}
FUN_0053e668(arg0, arg1 + 8);
if (*(uint8_t *)(arg0 + 4) != 0) {
    return;
}
FUN_0019fb84(arg0, arg1 + 0x10);
if (*(uint8_t *)(arg0 + 4) != 0) {
    return;
}
if (v6 != 0) {
    return;
}
uint32_t total = local + saved;
uint32_t cur = *(uint32_t *)(arg0 + 0x0c);
if (cur > total) {
    *(uint8_t *)(arg0 + 4) = 1;
    return;
}
uint8_t *buf2 = *(uint8_t **)(arg0 + 8);
uint32_t limit = *(uint32_t *)(buf2 + 0x10);
if (limit >= total) {
    *(uint32_t *)(arg0 + 0x0c) = total;
} else {
    *(uint8_t *)(arg0 + 4) = 1;
}
}
