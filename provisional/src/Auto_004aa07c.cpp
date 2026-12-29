// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
int32_t ZukanData_sub_4A9100(void* arg0, uint32_t arg1);
int32_t ZukanData_sub_4A9020(void* arg0, uint32_t arg1);
extern "C" int32_t Auto_004aa07c(void* arg0, uint32_t arg1, uint8_t* arg2) __asm__("_ZNK8Savedata9ZukanData23GetPokeRegisterShowFlagE6MonsNoPb");
extern "C" int32_t Auto_004aa07c(void* arg0, uint32_t arg1, uint8_t* arg2) {
uint8_t* base = (uint8_t*)arg0;
uint16_t species = (uint16_t)arg1;
uint8_t* out = (uint8_t*)arg2;
int8_t countA = *(int8_t*)(base + 0xF7D);
if (countA > 0) {
    int32_t odd = (int32_t)countA & 1;
    int32_t j = 0;
    if (odd > 0) {
        for (; j < odd; j = (int32_t)(int8_t)(j + 1)) {
            uint16_t v = (uint16_t)((uint16_t)base[0xFA0 + (uint32_t)j * 2u] | ((uint16_t)base[0xFA0 + (uint32_t)j * 2u + 1u] << 8));
            if (v == species) {
                return 1;
            }
        }
    }
    if (odd < (int32_t)countA) {
        int32_t k = odd;
        while (k < (int32_t)countA) {
            uint16_t v0 = (uint16_t)((uint16_t)base[0xFA0 + (uint32_t)k * 2u] | ((uint16_t)base[0xFA0 + (uint32_t)k * 2u + 1u] << 8));
            if (v0 == species) {
                return 1;
            }
            uint16_t v1 = (uint16_t)((uint16_t)base[0xFA0 + (uint32_t)k * 2u + 2u] | ((uint16_t)base[0xFA0 + (uint32_t)k * 2u + 3u] << 8));
            if (v1 == species) {
                return 1;
            }
            k = (int32_t)(int8_t)(k + 2);
        }
    }
}
int8_t countB = *(int8_t*)(base + 0xF7C);
for (int32_t i = 0; i < (int32_t)countB; i = (int32_t)(int8_t)(i + 1)) {
    uint16_t v = (uint16_t)((uint16_t)base[0xF80 + (uint32_t)i * 2u] | ((uint16_t)base[0xF80 + (uint32_t)i * 2u + 1u] << 8));
    if (v == species) {
        uint16_t mask = (uint16_t)((uint16_t)base[0xF7E] | ((uint16_t)base[0xF7F] << 8));
        uint32_t bit = ((uint32_t)mask >> (uint32_t)i) & 1u;
        *out = (uint8_t)bit;
        return 0;
    }
}
*out = (uint8_t)ZukanData_sub_4A9100((void*)base, (uint32_t)species);
return ZukanData_sub_4A9020((void*)base, (uint32_t)species);
}
