// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t sub_003A51CC(void *, uint32_t);
extern void *sub_004A54B4(void *);
extern void sub_00380D14(void *, void *, void *);
extern "C" float Auto_0037be58(void* arg0, void* arg1) __asm__("Auto_0037be58");
extern "C" float Auto_0037be58(void* arg0, void* arg1) {
uint8_t *base = (uint8_t *)(uintptr_t)*(uint32_t *)((uint8_t *)arg0 + 0x44);
uint32_t arg1v = *(uint32_t *)((uint8_t *)arg1 + 4);
uint8_t *q = (uint8_t *)(uintptr_t)*(uint32_t *)(base + 0x94);
uint8_t *r2 = (uint8_t *)(uintptr_t)*(uint32_t *)(q + 0x24);
uint8_t *r5v = (uint8_t *)(uintptr_t)*(uint32_t *)(q + 0x34);
uint8_t *r4v = (uint8_t *)(uintptr_t)*(uint32_t *)(r2 + 0xcc);
uint32_t idx = sub_003A51CC(r4v, arg1v);
if (idx == 0x20) {
    return 0.0f;
}
uint8_t *obj;
if (idx < 0x20) {
    obj = (uint8_t *)(uintptr_t)*(uint32_t *)(r4v + idx * 4 + 0x0c);
} else {
    obj = (uint8_t *)0;
}
uint8_t *p2 = (uint8_t *)sub_004A54B4((void *)(uintptr_t)*(uint32_t *)(obj + 0xf8));
float out = 0.0f;
sub_00380D14(&out, r5v, p2);
return out;
}
