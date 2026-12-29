// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void FUN_002343fc(void *arg0, const void *arg1, uint32_t arg2);
extern void FUN_001f751c(void *arg0, void *arg1);
extern uint32_t FUN_0053edc8(void *arg0, void *arg1);
extern void FUN_0018f6e8(void *arg0, void *arg1);
extern void FUN_0022f3c0(void *arg0, void *arg1);
extern uint32_t FUN_00179274(void *arg0, uint32_t arg1);
extern "C" uint32_t Auto_00210394(void* arg0, void* arg1) __asm__("Auto_00210394");
extern "C" uint32_t Auto_00210394(void* arg0, void* arg1) {
int8_t sb = *(int8_t *)((uint8_t *)arg0 + 0x3B);
uint32_t saved = 0;
if (sb == 0) {
    uint8_t zero = 0;
    uint8_t v = *((uint8_t *)arg1 + 4);
    uint8_t vcopy = v;
    const void *p = (v == 0) ? (const void *)&vcopy : (const void *)&zero;
    FUN_002343fc(arg0, p, 1);
    uint8_t *inner = *(uint8_t **)((uint8_t *)arg0 + 8);
    saved = *(uint32_t *)(inner + 0x10);
    uint32_t z = 0;
    FUN_002343fc(arg0, &z, 4);
}
FUN_001f751c(arg0, (uint8_t *)arg1 + 8);
FUN_0053edc8(arg0, (uint8_t *)arg1 + 0xB8);
FUN_002343fc(arg0, (uint8_t *)arg1 + 0xD0, 4);
FUN_002343fc(arg0, (uint8_t *)arg1 + 0xD4, 4);
FUN_0018f6e8(arg0, (uint8_t *)arg1 + 0xD8);
FUN_002343fc(arg0, (uint8_t *)arg1 + 0xE0, 2);
uint32_t tmpf8 = *(uint32_t *)((uint8_t *)arg1 + 0xF8);
FUN_002343fc(arg0, &tmpf8, 4);
uint8_t *head = *(uint8_t **)((uint8_t *)arg1 + 0xF4);
uint8_t *node = *(uint8_t **)head;
while (node != head) {
    FUN_0022f3c0(arg0, node + 8);
    node = *(uint8_t **)node;
}
uint32_t result = FUN_0053edc8(arg0, (uint8_t *)arg1 + 0xFC);
if (sb == 0) {
    uint8_t *inner2 = *(uint8_t **)((uint8_t *)arg0 + 8);
    uint32_t cur = *(uint32_t *)(inner2 + 0x10);
    FUN_00179274(arg0, saved);
    uint32_t sz = cur - saved - 4;
    FUN_002343fc(arg0, &sz, 4);
    result = FUN_00179274(arg0, cur);
}
return result;
}
