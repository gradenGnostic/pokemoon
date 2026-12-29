// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
int FUN_004a2da8(void *arg0);
void FUN_0035f20c(void *arg0);
void FUN_001082c4(void *arg0, int arg1);
extern void *UNK_PTR_003E0790;
extern "C" void Auto_003e0670(void* arg0) __asm__("Auto_003e0670");
extern "C" void Auto_003e0670(void* arg0) {
void *self = arg0;
if (FUN_004a2da8(self) != 0) {
    uint8_t state = *(uint8_t *)((uint8_t *)self + 0x10);
    if (state == 0) {
        void *p = *(void **)((uint8_t *)self + 0x0c);
        if (p != 0) {
            void *q = *(void **)((uint8_t *)p + 0xe0);
            FUN_0035f20c(q);
        }
        p = *(void **)((uint8_t *)self + 0x8);
        if (p != 0) {
            void *q = *(void **)((uint8_t *)p + 0xc8);
            FUN_0035f20c(q);
        }
    } else if (state == 1 || state == 2) {
        void *obj = *(void **)((uint8_t *)self + 0x20);
        if (obj != 0) {
            uint8_t *vt = *(uint8_t **)obj;
            ((void (*)(void *))*(void **)(vt + 0x10))(obj);
        }
    }
}
while (FUN_004a2da8(self) != 0) {
    void *obj = *(void **)((uint8_t *)self + 0x20);
    if (obj != 0) {
        uint8_t *vt = *(uint8_t **)obj;
        ((void (*)(void *))*(void **)(vt + 0x10))(obj);
        obj = *(void **)((uint8_t *)self + 0x20);
        vt = *(uint8_t **)obj;
        ((void (*)(void *, int))*(void **)(vt + 8))(obj, 0);
    }
    FUN_001082c4(UNK_PTR_003E0790, 0);
}
{
    void *p = *(void **)((uint8_t *)self + 0x0c);
    if (p != 0) {
        uint8_t *vt = *(uint8_t **)p;
        ((void (*)(void *))*(void **)(vt + 4))(p);
        *(void **)((uint8_t *)self + 0x0c) = (void *)0;
    }
    p = *(void **)((uint8_t *)self + 0x8);
    if (p != 0) {
        uint8_t *vt = *(uint8_t **)p;
        ((void (*)(void *))*(void **)(vt + 4))(p);
        *(void **)((uint8_t *)self + 0x8) = (void *)0;
    }
}
}
