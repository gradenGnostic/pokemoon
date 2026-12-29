// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t g_literal_0041aff0;
extern uint32_t g_literal_0041aff4;
void FUN_0035eb44(uint32_t, uint32_t, uint32_t, uint32_t);
void FUN_0041a970(void *);
void FUN_0030181c(void *);
extern "C" void Auto_0041af54(void* arg0) __asm__("Auto_0041af54");
extern "C" void Auto_0041af54(void* arg0) {
uint8_t *self = (uint8_t *)arg0;
*(uint32_t *)self = g_literal_0041aff0;
if (*(void **)(self + 0x0C) != 0) {
    if (*(uint8_t *)(*(uint8_t **)(self + 0x0C) + 0x3C) != 2) {
        uint32_t count = 0;
        uint32_t limit = g_literal_0041aff4;
        do {
            FUN_0035eb44(1, 0, 0, 0);
            if (*(void **)(self + 0x0C) != 0) {
                FUN_0041a970(*(void **)(self + 0x0C));
            }
            if (*(void **)(self + 0x0C) == 0) {
                break;
            }
            if (*(uint8_t *)(*(uint8_t **)(self + 0x0C) + 0x3C) == 2) {
                break;
            }
            count = count + 1;
        } while (count < limit);
    }
    if (*(void **)(self + 0x0C) != 0) {
        void *obj = *(void **)(self + 0x0C);
        void (**vt)(void *) = *(void (***)(void *))obj;
        vt[1](obj);
        *(uint32_t *)(self + 0x0C) = 0;
    }
}
FUN_0030181c((void *)self);
return;
}
