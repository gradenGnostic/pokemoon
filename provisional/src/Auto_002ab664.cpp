// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_00287f60(void* arg0);
void FUN_00287f9c(void* arg0, void* arg1, void* arg2);
void FUN_002b1c64(void* arg0);
extern "C" void* Auto_002ab664(void* arg0) __asm__("Auto_002ab664");
extern "C" void* Auto_002ab664(void* arg0) {
uint8_t *base = (uint8_t *)arg0;
uint8_t *sentinel = base + 0x28;
uint8_t *node = (uint8_t *)(*(void **)sentinel);
while (node != sentinel) {
    uint8_t *cur = node;
    uint8_t flag = *(cur - 4);
    node = (uint8_t *)(*(void **)cur);
    if (flag == 2) {
        FUN_00287f60(base + 0x24);
        FUN_00287f9c(base + 0x18, base + 0x1c, cur);
    }
}
{
    uint8_t *sentinel2 = base + 4;
    uint8_t *node2 = (uint8_t *)(*(void **)sentinel2);
    while (node2 != sentinel2) {
        uint8_t *cur2 = node2;
        node2 = (uint8_t *)(*(void **)cur2);
        FUN_002b1c64(cur2 - 0x100);
    }
}
return (void *)base;
}
