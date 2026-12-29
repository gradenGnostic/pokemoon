// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_002d3e04(void *arg0, uint32_t arg1);
extern "C" int32_t Auto_0030f7f4(void* arg0) __asm__("_ZN3app4util7G2DUtil12PrintMessageEv");
extern "C" int32_t Auto_0030f7f4(void* arg0) {
uint8_t *self = (uint8_t *)arg0;
void *obj = *(void **)(self + 0x34);
int result = 4;
if (obj != 0) {
    int (*fn)(void *) = *(int (**)(void *))((*(uint8_t **)obj) + 0x1c);
    result = fn(obj);
    uint8_t *cur = *(uint8_t **)(self + 0x38);
    if (cur != 0) {
        if (*(int8_t *)(cur + 8) == 0) {
            uint32_t value = (result == 2) ? 1u : 0u;
            FUN_002d3e04(cur, value);
        }
    }
}
return result;
}
