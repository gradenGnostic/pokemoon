// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void sub_00554c38(void *arg0, void *arg1, void *arg2);
extern "C" void Auto_00247704(void* arg0, void* arg1) __asm__("Auto_00247704");
extern "C" void Auto_00247704(void* arg0, void* arg1) {
void **v0 = (void **)((uint8_t *)arg0 + 0x50);
void (**vt0)(void *) = (void (**)(void *))(*v0);
vt0[2]((void *)v0);
void **v1 = (void **)((uint8_t *)arg0 + 0xa0);
void (**vt1)(void *) = (void (**)(void *))(*v1);
vt1[2]((void *)v1);
uint8_t *cur = *(uint8_t **)((uint8_t *)arg0 + 0x110);
uint8_t *end = *(uint8_t **)((uint8_t *)arg0 + 0x118);
while (cur != end) {
    if (cur == (uint8_t *)arg1) break;
    cur = *(uint8_t **)(cur + 0xc);
}
void *tmp[2];
tmp[0] = (void *)cur;
sub_00554c38(&tmp[1], (void *)((uint8_t *)arg0 + 0x10c), &tmp[0]);
uint32_t prev = *(uint32_t *)((uint8_t *)arg1 + 4);
*(uint32_t *)((uint8_t *)arg1 + 4) = prev - 1;
if (prev - 1 == 0) {
    if (*(uint8_t *)((uint8_t *)arg1 + 8) == 0) {
        *(uint8_t *)((uint8_t *)arg1 + 8) = 1;
        void (**vt2)(void *) = (void (**)(void *))(*(void **)arg1);
        vt2[1]((void *)arg1);
    }
}
vt1[3]((void *)v1);
vt0[3]((void *)v0);
}
