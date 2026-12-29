// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_002feaa8(void *ptr);
extern uint32_t DAT_001df3bc;
extern uint32_t DAT_001df3c0;
extern "C" void* Auto_001df264(void* arg0) __asm__("Auto_001df264");
extern "C" void* Auto_001df264(void* arg0) {
uint8_t *self = (uint8_t *)arg0;
while (*(uint32_t *)(self + 0x3c) != 0) {
    uint32_t index = *(uint32_t *)(self + 0x38);
    uint8_t *base = *(uint8_t **)(self + 0x28);
    uint8_t *elem = *(uint8_t **)(base + index * 4);
    if (elem != 0) {
        uint8_t *obj = elem - 8;
        void (*fn)(void *) = *(void (**)(void *))obj;
        if (fn != 0) {
            fn(obj);
        } else {
            FUN_002feaa8(obj);
        }
    }
    uint32_t limit = *(uint32_t *)(self + 0x40);
    uint32_t new_index = (index + 1U) % limit;
    *(uint32_t *)(self + 0x38) = new_index;
    *(uint32_t *)(self + 0x3c) = *(uint32_t *)(self + 0x3c) - 1U;
}
*(uint32_t *)(self + 0x4c) = DAT_001df3bc;
*(uint32_t *)(self + 0x50) = DAT_001df3c0;
{
    uint8_t *buf = *(uint8_t **)(self + 0x28);
    if (buf != 0) {
        uint8_t *obj = buf - 8;
        void (*fn)(void *) = *(void (**)(void *))obj;
        if (fn != 0) {
            fn(obj);
        } else {
            FUN_002feaa8(obj);
        }
    }
}
{
    uint8_t *buf = *(uint8_t **)(self + 0x08);
    if (buf != 0) {
        uint8_t *obj = buf - 8;
        void (*fn)(void *) = *(void (**)(void *))obj;
        if (fn != 0) {
            fn(obj);
        } else {
            FUN_002feaa8(obj);
        }
    }
}
return arg0;
}
