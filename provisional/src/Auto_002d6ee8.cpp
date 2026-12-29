// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void *FUN_003f1b3c(void);
void FUN_0010f114(void *arg0, void *arg1);
int32_t FUN_004a3208(void *arg0);
void *FUN_003f1a3c(void);
void FUN_0010f11c(void *arg0, void *arg1);
extern "C" void Auto_002d6ee8(void* arg0, void* arg1) __asm__("Auto_002d6ee8");
extern "C" void Auto_002d6ee8(void* arg0, void* arg1) {
uint32_t state = *(uint32_t *)((uint8_t *)arg0 + 8);
if (state < 5u) {
    if (state == 0u) {
        void *v = FUN_003f1b3c();
        FUN_0010f114(v, (uint8_t *)arg0 + 0x18);
        *(uint32_t *)((uint8_t *)arg0 + 8) = 1u;
        return;
    } else if (state == 1u) {
        if (FUN_004a3208(arg1) == 0) {
            if (*(uint8_t *)((uint8_t *)arg0 + 0x20) == 1u) {
                *(uint32_t *)((uint8_t *)arg0 + 8) = 2u;
            } else {
                *(uint32_t *)((uint8_t *)arg0 + 8) = 4u;
            }
        }
        return;
    } else if (state == 2u) {
        void *v = FUN_003f1a3c();
        FUN_0010f11c(v, (uint8_t *)arg0 + 0x24);
        *(uint32_t *)((uint8_t *)arg0 + 8) = 3u;
        return;
    } else if (state == 3u) {
        if (FUN_004a3208(arg1) != 0) {
            return;
        }
        /* remaining tail for state 3 is not present in provided assembly */
        return;
    }
}
return;
}
