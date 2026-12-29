// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
int32_t FUN_004a4ca0(void *arg0, uint32_t arg1);
int32_t FUN_004a4ee0(void *arg0, uint32_t arg1);
void FUN_003a4974(void *arg0, void *arg1, int32_t arg2, const uint32_t *arg3);
void FUN_0039b678(void *arg0, int32_t arg1, int32_t arg2, int32_t arg3);
extern "C" void Auto_003a286c(void* arg0) __asm__("Auto_003a286c");
extern "C" void Auto_003a286c(void* arg0) {
uint8_t *self = (uint8_t *)arg0;
uint32_t i;
for (i = 0; i < 0x20u; ++i) {
    uint8_t *entry = *(uint8_t **)(self + 0x0Cu + (uintptr_t)i * 4u);
    if (*(uint32_t *)(entry + 0xC0u) == 0u) {
        continue;
    }
    if (*(uint32_t *)(entry + 0xBCu) == 0u) {
        continue;
    }

    {
        uint8_t *vt = *(uint8_t **)entry;
        typedef void (*Fn)(uint8_t *);
        Fn fn = *(Fn *)(vt + 0x4Cu);
        fn(entry);
    }

    entry = *(uint8_t **)(self + 0x0Cu + (uintptr_t)i * 4u);
    if (*(uint32_t *)(entry + 0x484u) != 0u) {
        uint8_t *target = self + 0x1A8u;
        if (FUN_004a4ca0(target, 0x87u) != 0) {
            if (FUN_004a4ee0(target, 0x87u) != 0) {
                uint32_t tmp[2];
                tmp[0] = 0u;
                tmp[1] = 0x87u;
                FUN_003a4974(self, entry, 1, &tmp[1]);
            }
        }
    } else if (*(uint32_t *)(entry + 0x488u) != 0u) {
        uint8_t *target = self + 0x1A8u;
        if (FUN_004a4ca0(target, 0x79u) != 0) {
            if (FUN_004a4ee0(target, 0x79u) != 0) {
                uint32_t tmp[2];
                tmp[0] = 0u;
                tmp[1] = 0x79u;
                FUN_003a4974(self, entry, 1, &tmp[1]);
            }
        }
    } else {
        FUN_0039b678(entry, 1, 0, 0);
    }
}
}
