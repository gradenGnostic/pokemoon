// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_00357cd8(void *);
void FUN_00358090(void *);
extern "C" void Auto_00418eec(void* arg0) __asm__("Auto_00418eec");
extern "C" void Auto_00418eec(void* arg0) {
uint8_t *self = (uint8_t *)arg0;
uint8_t *arr = *(uint8_t **)(self + 0xA0);
if (arr != 0) {
    uint32_t count = *(uint32_t *)(self + 0x9C);
    uint32_t i = 0;
    if (count != 0) {
        do {
            uint8_t *entry = arr + i * 40;
            void *p = *(void **)(entry + 0x24);
            if (p != 0) {
                ((void (*)(void *))(*(void **)((uint8_t *)*(void **)p + 4)))(p);
                *(void **)(entry + 0x24) = (void *)0;
            }
            uint32_t j = 0;
            do {
                void *q = *(void **)(entry + 0x10 + j * 4);
                if (q != 0) {
                    ((void (*)(void *))(*(void **)((uint8_t *)*(void **)q + 4)))(q);
                    *(void **)(entry + 0x10 + j * 4) = (void *)0;
                }
                j++;
            } while (j < 4);
            if (i != 0) {
                uint32_t k = 0;
                do {
                    void *r = *(void **)(entry + k * 4);
                    if (r != 0) {
                        FUN_00358090(r);
                        *(void **)(entry + k * 4) = (void *)0;
                    }
                    k++;
                } while (k < 4);
            }
            i++;
        } while (i < *(uint32_t *)(self + 0x9C));
    }
    if (*(void **)(self + 0xA0) != 0) {
        FUN_00357cd8(*(void **)(self + 0xA0));
        *(void **)(self + 0xA0) = (void *)0;
    }
}
*(uint32_t *)(self + 0x9C) = 0;
}
