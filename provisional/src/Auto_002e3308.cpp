// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_002e7394(void *arg0);
int32_t FUN_002da268(void *arg0);
void FUN_002e4a60(void *arg0);
void FUN_002e13d4(void *arg0, int32_t arg1);
int32_t FUN_002da2ac(void *arg0);
void FUN_002e6b00(void *arg0, int32_t arg1);
void FUN_002da794(void *arg0);
void FUN_002e1eb8(void *arg0);
extern "C" void Auto_002e3308(void* arg0) __asm__("Auto_002e3308");
extern "C" void Auto_002e3308(void* arg0) {
uint8_t *self = (uint8_t *)arg0;
void *obj68 = *(void **)(self + 0x68);
if (obj68 != 0) {
    FUN_002e7394(obj68);
}
int32_t state = *(int32_t *)(self + 0x70);
if (state == 0) {
    uint8_t *o68 = (uint8_t *)*(void **)(self + 0x68);
    if (o68 != 0) {
        if (*(o68 + 0xA0) != 3) {
            return;
        }
    }
    uint8_t *o6c = (uint8_t *)*(void **)(self + 0x6C);
    if ((o6c == 0) || (*(o6c + 0x8C) == 3)) {
        *(int32_t *)(self + 0x70) = 1;
    }
    return;
}
if (state == 1) {
    void *obj40 = *(void **)(self + 0x40);
    if (obj40 == 0) {
        return;
    }
    if (FUN_002da268(obj40) != 0) {
        FUN_002e4a60(*(void **)(self + 0x6C));
        FUN_002e13d4(*(void **)(self + 0x68), 5);
        *(int32_t *)(self + 0x70) = 3;
        return;
    }
    if (*(void **)((uint8_t *)obj40 + 0x70) == 0) {
        return;
    }
    if (FUN_002da2ac(obj40) == 0) {
        return;
    }
    void *o68b = *(void **)(self + 0x68);
    if (o68b != 0) {
        FUN_002e6b00(o68b, 0);
    }
    FUN_002da794(obj40);
    o68b = *(void **)(self + 0x68);
    if (o68b != 0) {
        FUN_002e1eb8(o68b);
    }
    (*(void (**)(void *))((uint8_t *)(*(void **)self) + 0x44))(arg0);
    *(int32_t *)(self + 0x70) = 2;
    return;
}
if ((state == 2) || (state == 3)) {
    void *obj40 = *(void **)(self + 0x40);
    if (FUN_002da268(obj40) != 0) {
        FUN_002e4a60(*(void **)(self + 0x6C));
        FUN_002e13d4(*(void **)(self + 0x68), 5);
        *(int32_t *)(self + 0x70) = 4;
    }
    return;
}
return;
}
