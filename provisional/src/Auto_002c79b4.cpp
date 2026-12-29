// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void *sub_245a60(void *, void *, void *);
void sub_2301e0(void *);
extern "C" void Auto_002c79b4(void* arg0, void* arg1, void* arg2) __asm__("Auto_002c79b4");
extern "C" void Auto_002c79b4(void* arg0, void* arg1, void* arg2) {
uint8_t *obj = (uint8_t *)sub_245a60(arg0, arg1, arg2) + 0x50;
(*(void (**)(void *))((uint8_t *)(*(void **)obj) + 8))(obj);
uint8_t *r4 = *(uint8_t **)arg2;
if (*(uint8_t *)(r4 + 0x22) == 2) {
    sub_2301e0(r4);
}
uint32_t count = *(uint32_t *)(r4 + 4);
count = count - 1;
*(uint32_t *)(r4 + 4) = count;
if (count == 0) {
    if (*(uint8_t *)(r4 + 8) == 0) {
        *(uint8_t *)(r4 + 8) = 1;
        (*(void (**)(void *))((uint8_t *)(*(void **)r4) + 4))(r4);
    }
}
(*(void (**)(void *))((uint8_t *)(*(void **)obj) + 0xC))(obj);
}
