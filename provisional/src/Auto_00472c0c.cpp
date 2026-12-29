// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
int32_t FUN_004aaf18(void *);
void FUN_00467dec(void *);
extern "C" void Auto_00472c0c(void* arg0) __asm__("Auto_00472c0c");
extern "C" void Auto_00472c0c(void* arg0) {
for (uint32_t i = 0; i < 2; i++) {
    uint8_t *ctrl = (uint8_t *)arg0 + i * 20 + 0x250;
    if (ctrl == 0) continue;
    if (*(uint32_t *)(ctrl + 0x10) == 0) continue;
    uint8_t *head = *(uint8_t **)ctrl;
    uint8_t *node = *(uint8_t **)(head + 4);
    if (node == head) continue;
    do {
        void *data = *(void **)(node + 8);
        if (FUN_004aaf18(data) != 0) {
            FUN_00467dec(data);
        }
        *(uint8_t *)((uint8_t *)data + 0x203) = 0;
        node = *(uint8_t **)(node + 4);
        head = *(uint8_t **)ctrl;
    } while (node != head);
}
}
