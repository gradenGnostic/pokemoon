// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
typedef uint32_t (*fn_v2)(uint8_t*, uint32_t);
extern "C" int32_t Auto_003f45b8(uint8_t* arg0, uint32_t arg1) __asm__("Auto_003f45b8");
extern "C" int32_t Auto_003f45b8(uint8_t* arg0, uint32_t arg1) {
uint8_t *self;
uint32_t state;
uint8_t *vt;
uint32_t r;

self = (uint8_t *)arg0;
state = *(uint32_t *)(self + 0x10);
if (state == 0) {
    vt = *(uint8_t **)self;
    if (((fn_v2)*(void **)(vt + 8))(self, arg1) == 0) {
        return 0;
    }
    vt = *(uint8_t **)self;
    ((fn_v2)*(void **)(vt + 12))(self, arg1);
    *(uint32_t *)(self + 0x10) = 1;
    state = 1;
}
if (state == 1) {
    vt = *(uint8_t **)self;
    r = ((fn_v2)*(void **)(vt + 16))(self, arg1);
    if (r != 1) {
        return (int32_t)r;
    }
    vt = *(uint8_t **)self;
    ((fn_v2)*(void **)(vt + 20))(self, arg1);
    *(uint32_t *)(self + 0x10) = 2;
    return 1;
}
if (state == 2) {
    return 1;
}
return 0;
}
