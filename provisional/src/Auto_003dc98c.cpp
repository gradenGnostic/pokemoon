// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t sub_00483fb0(uint8_t *arg0);
uint32_t sub_001d1e58(uint8_t *arg0);
void sub_003ded8c(uint8_t *arg0);
void sub_003de8c8(uint8_t *arg0, uint32_t arg1);
uint32_t sub_00357688(void);
void sub_003df468(uint32_t arg0, uint8_t *arg1);
extern "C" void Auto_003dc98c(void* arg0, void* arg1) __asm__("Auto_003dc98c");
extern "C" void Auto_003dc98c(void* arg0, void* arg1) {
uint8_t *self = (uint8_t *)arg0;
uint8_t *p = (uint8_t *)arg1;
uint32_t tmp[4];
uint8_t buf[16];
if (*(uint8_t *)(p + 0x10) == 4) return;
tmp[0] = *(uint32_t *)(p + 0x38);
tmp[1] = *(uint32_t *)(p + 0x3c);
tmp[2] = *(uint32_t *)(p + 0x40);
if (sub_00483fb0((uint8_t *)tmp) != 0) {
    uint8_t *obj34c = *(uint8_t **)(self + 0x34c);
    uint8_t *list;
    uint8_t *it;
    uint8_t *end;
    if (obj34c == 0) return;
    list = *(uint8_t **)(self + 0x20);
    if (list == 0) return;
    it = *(uint8_t **)(list + 0);
    end = *(uint8_t **)(list + 4);
    if (it == end) return;
    while (it != end) {
        uint32_t field8 = *(uint32_t *)(it + 8);
        uint8_t *obj = *(uint8_t **)(self + 0x34c);
        void (*fn)(uint8_t *, uint8_t *, uint32_t, uint32_t, uint32_t) = (void (*)(uint8_t *, uint8_t *, uint32_t, uint32_t, uint32_t))(*(uintptr_t *)(*(uintptr_t *)obj));
        fn(obj, it, field8, 1, 0);
        list = *(uint8_t **)(self + 0x20);
        it = it + 0x2c;
        end = *(uint8_t **)(list + 4);
    }
} else {
    uint32_t v = sub_001d1e58((uint8_t *)tmp);
    sub_003ded8c(buf);
    sub_003de8c8(buf, v);
    v = sub_00357688();
    sub_003df468(v, buf);
}
}
