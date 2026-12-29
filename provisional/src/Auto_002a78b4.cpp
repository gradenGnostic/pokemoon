// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t DAT_002a7978;
void FUN_002a5b6c(void *ptr);
void FUN_002aa8b8(void *ptr);
void *FUN_002a1900(void *ptr);
extern "C" void* Auto_002a78b4(void* arg0) __asm__("Auto_002a78b4");
extern "C" void* Auto_002a78b4(void* arg0) {
uint8_t *self;
uint8_t *arr;
uint8_t count;
uint32_t i;
uint8_t *entry;
uint8_t *obj;

self = (uint8_t *)arg0;
*(uint32_t *)self = DAT_002a7978;
arr = *(uint8_t **)(self + 0xD0);
count = *(self + 0xCD);
if (arr != (uint8_t *)0) {
    if (count != 0u) {
        i = 0u;
        do {
            entry = arr + (i * 8u);
            obj = *(uint8_t **)(entry + 4);
            if (obj != (uint8_t *)0) {
                if ((*(obj + 0x7C) & 1u) == 0u) {
                    (*(void (**)(void *))(*(void **)obj))((void *)obj);
                    FUN_002a5b6c((void *)obj);
                }
            }
            i = i + 1u;
            *(void **)(entry + 4) = (void *)0;
        } while (i < (uint32_t)count);
    }
    FUN_002a5b6c((void *)arr);
}
obj = *(uint8_t **)(self + 0xD4);
if (obj != (uint8_t *)0) {
    if ((*(obj + 0x7C) & 1u) == 0u) {
        (*(void (**)(void *))(*(void **)obj))((void *)obj);
        FUN_002a5b6c((void *)obj);
        *(void **)(self + 0xD4) = (void *)0;
    }
}
FUN_002aa8b8((void *)(self + 0xC4));
return FUN_002a1900((void *)self);
}
