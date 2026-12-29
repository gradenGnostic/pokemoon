// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
typedef uint32_t (*PFN_u32_pv)(void *);
typedef void (*PFN_v_pv)(void *);
void FUN_0035eb44(uint32_t arg0);
extern const uint32_t DAT_002eee48;
extern "C" void Auto_002eed88(void* arg0) __asm__("Auto_002eed88");
extern "C" void Auto_002eed88(void* arg0) {
uint8_t *self = (uint8_t *)arg0;
PFN_u32_pv m54;
uint32_t r;
m54 = *(PFN_u32_pv *)(*(uint8_t **)self + 0x54);
r = m54(self);
if (r == 0) {
}
m54 = *(PFN_u32_pv *)(*(uint8_t **)self + 0x54);
r = m54(self);
if (r == 0) {
    uint32_t i = 1;
    uint32_t limit = DAT_002eee48;
    while (1) {
        FUN_0035eb44(1u);
        m54 = *(PFN_u32_pv *)(*(uint8_t **)self + 0x54);
        r = m54(self);
        if (r != 0) break;
        i = i + 1;
        if (i >= limit) break;
    }
}
(*(PFN_v_pv *)(*(uint8_t **)self + 0x7C))(self);
if (self[0x8E] != 0) {
    uint8_t *obj = *(uint8_t **)(self + 0x88);
    if (obj != 0) {
        (*(PFN_v_pv *)(*(uint8_t **)obj + 4))(obj);
        *(uint32_t *)(self + 0x88) = 0;
    }
}
}
