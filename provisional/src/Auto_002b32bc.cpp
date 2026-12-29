// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void FUN_001076a8(uint8_t *);
extern void FUN_00107730(uint8_t *);
extern uint8_t *FUN_002b3414(uint8_t *, uint32_t, uint32_t);
extern void FUN_00107590(uint8_t *);
extern "C" void Auto_002b32bc(uint8_t* arg0) __asm__("Auto_002b32bc");
extern "C" void Auto_002b32bc(uint8_t* arg0) {
uint8_t *r5;
uint8_t *r4;
r5 = arg0 + 0x2c;
FUN_001076a8(r5);
r4 = FUN_002b3414(arg0, 2, 1);
if (r4 == 0) {
    r4 = FUN_002b3414(arg0, 1, 1);
    if (r4 == 0) {
        r4 = FUN_002b3414(arg0, 0, 1);
        if (r4 == 0) {
            FUN_00107730(r5);
            return;
        }
    }
}
FUN_00107730(r5);
*(uint8_t **)(arg0 + 0x24) = r4;
((void (*)(uint8_t *))(*(void ***)r4)[2])(r4);
*(uint8_t *)(r4 + 0x14) = 3;
FUN_00107590(r4 + 0x0c);
*(uint8_t **)(arg0 + 0x24) = 0;
}
