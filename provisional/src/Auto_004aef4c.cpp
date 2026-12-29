// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_00311218(void *arg0, uint32_t arg1, uint32_t arg2, void *arg3, void *arg4, void *arg5, void *arg6);
extern "C" void Auto_004aef4c(void* arg0, uint32_t arg1, uint32_t arg2, int32_t arg3, int32_t arg4) __asm__("Auto_004aef4c");
extern "C" void Auto_004aef4c(void* arg0, uint32_t arg1, uint32_t arg2, int32_t arg3, int32_t arg4) {
uint8_t *base = (uint8_t *)arg0 - 0xC8;
uint8_t *listContainer = *(uint8_t **)((uint8_t *)arg0 + 0x18);
if (listContainer == 0) {
    return;
}
uint8_t *sentinel = *(uint8_t **)listContainer;
uint8_t *it = *(uint8_t **)(sentinel + 4);
uint8_t *found = 0;
uint32_t idx = 0;
uint32_t target = (uint32_t)arg4;
while (it != sentinel) {
    if (idx == target) {
        found = it + 8;
        break;
    }
    it = *(uint8_t **)(it + 4);
    idx++;
}
if (found == 0) {
    return;
}
uint8_t *table = *(uint8_t **)(base + 0xDC);
uint32_t stride = (uint32_t)arg3 * 24u;
uint8_t *e0 = *(uint8_t **)(table + stride + 0);
uint8_t *e1 = *(uint8_t **)(table + stride + 4);
uint8_t *e2 = *(uint8_t **)(table + stride + 8);
*(e0 + 0x44) = (uint8_t)(*(e0 + 0x44) & 0xFE);
*(e1 + 0x44) = (uint8_t)(*(e1 + 0x44) & 0xFE);
*(e2 + 0x44) = (uint8_t)(*(e2 + 0x44) & 0xFE);
uint32_t sel = *(uint32_t *)found;
if (sel == 1) {
    *(e0 + 0x44) = (uint8_t)(*(e0 + 0x44) | 1);
} else if (sel == 2) {
    *(e1 + 0x44) = (uint8_t)(*(e1 + 0x44) | 1);
} else if (sel == 3) {
    *(e2 + 0x44) = (uint8_t)(*(e2 + 0x44) | 1);
}
uint8_t *e3 = *(uint8_t **)(table + stride + 0x0C);
uint8_t *e4 = *(uint8_t **)(table + stride + 0x10);
uint8_t *e5 = *(uint8_t **)(table + stride + 0x14);
uint32_t f0 = *(uint32_t *)found;
uint32_t f1 = *(uint32_t *)(found + 4);
FUN_00311218(base, f0, f1, (void *)(found + 8), (void *)e3, (void *)e5, (void *)e4);
return;
}
