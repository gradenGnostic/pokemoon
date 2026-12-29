// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" int32_t FUN_00492010(void* obj, uint32_t idx);
extern "C" int32_t FUN_00491a9c(void* obj, uint32_t idx);
extern "C" int32_t FUN_00491528(void* obj, uint32_t idx);
extern "C" void FUN_0031b034(void* obj, uint32_t idx, int32_t value);
extern "C" void FUN_0031a53c(void* obj, uint32_t idx, int32_t value);
extern "C" void FUN_00319d18(void* obj, uint32_t idx, int32_t value);
extern "C" void Auto_0031c108(void* arg0) __asm__("Auto_0031c108");
extern "C" void Auto_0031c108(void* arg0) {
uint8_t* self = (uint8_t*)arg0;
void* container = *(void**)(self + 0xC);
uint8_t r8 = 0;
do {
    if (FUN_00492010(container, (uint32_t)r8) == 0) {
        uint8_t r4 = r8;
        while ((uint32_t)r4 < 3U) {
            uint8_t r5 = (uint8_t)((uint32_t)r4 + 1U);
            uint8_t r6 = r5;
            if (((uint32_t)r4 < 4U) && ((uint32_t)r6 < 4U)) {
                if (r4 != r6) {
                    int32_t v_r4_0 = FUN_00492010(container, (uint32_t)r4);
                    int32_t v_r4_1 = FUN_00491a9c(container, (uint32_t)r4);
                    int32_t v_r4_2 = FUN_00491528(container, (uint32_t)r4);
                    int32_t v_r6_0 = FUN_00492010(container, (uint32_t)r6);
                    FUN_0031b034(container, (uint32_t)r4, v_r6_0);
                    int32_t v_r6_1 = FUN_00491a9c(container, (uint32_t)r6);
                    FUN_0031a53c(container, (uint32_t)r4, v_r6_1);
                    int32_t v_r6_2 = FUN_00491528(container, (uint32_t)r6);
                    FUN_00319d18(container, (uint32_t)r4, v_r6_2);
                    FUN_0031b034(container, (uint32_t)r6, v_r4_0);
                    FUN_00319d18(container, (uint32_t)r6, v_r4_2);
                    FUN_0031a53c(container, (uint32_t)r6, v_r4_1);
                }
            }
            r4 = r5;
        }
    }
    r8 = (uint8_t)((uint32_t)r8 + 1U);
} while ((uint32_t)r8 < 3U);
}
