// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void f_001461a0(uint8_t *, uint8_t *);
extern "C" uint32_t Auto_00144b18(uint8_t* arg0) __asm__("Auto_00144b18");
extern "C" uint32_t Auto_00144b18(uint8_t* arg0) {
if (arg0 == 0) return 0;
uint8_t *v0 = *(uint8_t **)arg0;
uint8_t *v4 = *(uint8_t **)(arg0 + 4);
if (v4 != 0) {
    uint8_t *f10 = *(uint8_t **)(v4 + 0x10);
    void (*fn10)(uint8_t *) = *(void (**)(uint8_t *))(f10 + 0x0c);
    if (fn10 != 0) {
        fn10(arg0);
    } else if ((*(uint32_t *)(arg0 + 0x14) & 0x20000) != 0) {
        f_001461a0(*(uint8_t **)(arg0 + 8), v0);
        *(uint32_t *)(arg0 + 8) = 0;
    }
    uint8_t *f14 = *(uint8_t **)(v4 + 0x14);
    if (f14 != 0) {
        void (*fn14)(uint8_t *) = *(void (**)(uint8_t *))(f14 + 0x0c);
        if (fn14 != 0) {
            fn14(arg0);
        } else if ((*(uint32_t *)(arg0 + 0x14) & 0x10000) != 0) {
            f_001461a0(*(uint8_t **)(arg0 + 0x0c), v0);
            *(uint32_t *)(arg0 + 0x0c) = 0;
        }
    } else if ((*(uint32_t *)(arg0 + 0x14) & 0x10000) != 0) {
        f_001461a0(*(uint8_t **)(arg0 + 0x0c), v0);
        *(uint32_t *)(arg0 + 0x0c) = 0;
    }
}
if ((*(uint32_t *)(arg0 + 0x14) & 1) != 0) {
    f_001461a0(arg0, v0);
}
return 0;
}
