// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
int32_t FUN_00499a50(void *arg0, void *arg1);
void FUN_00352ddc(void *arg0, void *arg1);
void FUN_003537cc(void *arg0, void *arg1, int32_t arg2);
void FUN_00352e68(void *arg0, void *arg1, int32_t arg2);
void FUN_00350c84(void *arg0, void *arg1, float arg2);
extern "C" void Auto_002ecf38(void* arg0, int32_t arg1) __asm__("Auto_002ecf38");
extern "C" void Auto_002ecf38(void* arg0, int32_t arg1) {
uint8_t *cur = (uint8_t *)arg0;
int32_t param = arg1;
float s16 = 0.0f; /* unknown float literal loaded at 0x002ECF88 from 0x002ED0A0 */
for (;;) {
    if (*(cur + 0x68) != 0) {
        break;
    }
    void *f8;
    void *f14;
    void *f1c;
    void *f20;
    void *f24;
    __builtin_memcpy(&f8, cur + 8, sizeof(f8));
    __builtin_memcpy(&f14, cur + 0x14, sizeof(f14));
    __builtin_memcpy(&f20, cur + 0x20, sizeof(f20));
    __builtin_memcpy(&f1c, cur + 0x1c, sizeof(f1c));
    __builtin_memcpy(&f24, cur + 0x24, sizeof(f24));

    if (f14 != f20) {
        if (FUN_00499a50(f8, f20) != 0) {
            FUN_00352ddc(f8, f20);
        }
    }

    __builtin_memcpy(&f14, cur + 0x14, sizeof(f14));
    if (param != 0) {
        if (f14 != f1c) {
            if (FUN_00499a50(f8, f1c) != 0) {
                FUN_00352ddc(f8, f1c);
            }
        }
        __builtin_memcpy(&f14, cur + 0x14, sizeof(f14));
        if (f14 != f24) {
            if (FUN_00499a50(f8, f24) == 0) {
                FUN_003537cc(f8, f24, 1);
            }
            FUN_00352e68(f8, f24, 1);
            FUN_00350c84(f8, f24, s16);
        }
    } else {
        if (f14 != f24) {
            if (FUN_00499a50(f8, f24) != 0) {
                FUN_00352ddc(f8, f24);
            }
        }
        __builtin_memcpy(&f14, cur + 0x14, sizeof(f14));
        if (f14 != f1c) {
            if (FUN_00499a50(f8, f1c) == 0) {
                FUN_003537cc(f8, f1c, 1);
            }
            FUN_00352e68(f8, f1c, 1);
            FUN_00350c84(f8, f1c, s16);
        }
    }

    void *next;
    __builtin_memcpy(&next, cur + 0x64, sizeof(next));
    *(cur + 0x68) = 1;
    if (next == 0) {
        break;
    }
    cur = (uint8_t *)next;
}
return;
}
