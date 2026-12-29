// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void sub_00341CD4(void *arg0);
void sub_0010820C(uintptr_t arg0);
void sub_00169534(uintptr_t arg0);
extern "C" void Auto_0033dfa0(void* arg0, void* arg1) __asm__("Auto_0033dfa0");
extern "C" void Auto_0033dfa0(void* arg0, void* arg1) {
uint32_t tmp[3];
uint8_t *out = (uint8_t *)arg0;
uint8_t *in = (uint8_t *)arg1;
uintptr_t h;

sub_00341CD4(tmp);
{
    void *obj = *(void **)(in + 4);
    int32_t v = ((int32_t (*)(void *))*(void **)((uint8_t *)*(void **)obj + 8))(obj);

    if (v == 2) {
        h = *(uint32_t *)(in + 0x18);
        if ((h & ~(uintptr_t)1u) != 0) {
            if ((h & 1u) != 0) {
                sub_0010820C(h);
            }
            sub_00169534(*(uint32_t *)(in + 0x18) & ~(uintptr_t)1u);
            *(uint32_t *)(in + 0x18) = 0;
        }
    } else {
        tmp[0] |= 0x100000u;
    }
}

*(uint32_t *)(out + 0) = tmp[0];
*(uint32_t *)(out + 4) = tmp[1];
}
