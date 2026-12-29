// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_002bdc78(void *arg0);
void FUN_002bf704(void *arg0, void *arg1);
int32_t FUN_00489f0c(void *arg0);
void FUN_002b93c4(void *arg0, uint32_t arg1);
extern "C" void Auto_002c03cc(void* arg0) __asm__("Auto_002c03cc");
extern "C" void Auto_002c03cc(void* arg0) {
uint8_t *self = (uint8_t *)arg0;
FUN_002bdc78(*(void **)(self + 0x60));
if (*(self + 0xD) != 0) {
    uint32_t count = *(uint32_t *)(self + 0x220);
    uint32_t i = 0;
    while (i < count) {
        uint8_t *entry = self + (uintptr_t)i * 968u;
        void *slot = *(void **)(entry + 0x22C);
        if (slot == 0) {
            uint8_t *vptr = *(uint8_t **)self;
            void (*fn)(void *) = *(void (**)(void *))(vptr + 0x14);
            fn(arg0);
            *(self + 0xF) = 1;
            return;
        }
        i++;
    }
    uint32_t count2 = *(uint32_t *)(self + 0x224);
    uint32_t j = 0;
    while (j < count2) {
        FUN_002bf704(arg0, self + (uintptr_t)j * 36u + 0x2068u);
        j++;
    }
}
if (*(self + 0x55) != 0) {
    if (FUN_00489f0c(*(void **)(self + 0x60)) == 0) {
        *(self + 0x55) = 0;
        uint32_t r6 = 0;
        if (*(self + 0xE) != 0) {
            r6 = 1;
        }
        int8_t s54 = *(int8_t *)(self + 0x54);
        if ((int32_t)s54 != (int32_t)r6) {
            uint32_t count3 = *(uint32_t *)(self + 0x220);
            uint32_t k = 0;
            while (k < count3) {
                uint8_t *entry = self + (uintptr_t)k * 968u;
                void *slot = *(void **)(entry + 0x22C);
                if (slot != 0) {
                    FUN_002b93c4(slot, r6);
                }
                k++;
            }
            *(self + 0x54) = (uint8_t)r6;
        }
    }
}
if (*(self + 0x57) != 0) {
    *(self + 0x57) = 0;
}
}
