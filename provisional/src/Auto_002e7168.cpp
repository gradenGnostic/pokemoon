// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" uint32_t Auto_002e7168(void* arg0, void* arg1) __asm__("Auto_002e7168");
extern "C" uint32_t Auto_002e7168(void* arg0, void* arg1) {
uint8_t *cur = (uint8_t *)arg1;
void *next;
while ((next = *(void **)(cur + 0x40)) != 0) {
    cur = (uint8_t *)next;
}
uint8_t *root = cur;
for (int32_t i = 0; i < 0x20; i++) {
    uint8_t *entry = ((uint8_t **)arg0)[i];
    if (entry == 0) {
        continue;
    }
    if (entry == (uint8_t *)arg1) {
        continue;
    }
    uint8_t *walk = entry;
    while ((next = *(void **)(walk + 0x40)) != 0) {
        walk = (uint8_t *)next;
    }
    if (walk != root) {
        continue;
    }
    uint32_t res = (*(uint32_t (**)(void *))((uint8_t *)(*(void **)entry) + 0x20))(entry);
    if (res != 0) {
        return 1;
    }
}
return 0;
}
