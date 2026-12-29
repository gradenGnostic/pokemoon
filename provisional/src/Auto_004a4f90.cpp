// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" int32_t Auto_004a4f90(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) __asm__("_ZNK7poke_3d5model31DressUpModelResourceManagerCore19GetDressUpItemIndexENS0_12DressUpParam12ItemCategoryEjj");
extern "C" int32_t Auto_004a4f90(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) {
uint8_t* self = (uint8_t*)arg0;
uint8_t* c = *(uint8_t**)(self + 0xC);
uint8_t* catBase = *(uint8_t**)(c + arg1 * 4);
uint8_t* entry = catBase + arg2 * 8 + 8;
uint32_t bitsLo = *(uint32_t*)(entry + 0);
uint32_t bitsHi = *(uint32_t*)(entry + 4);
uint32_t maskLo;
uint32_t maskHi;
if (arg3 < 32) { maskLo = (uint32_t)1u << arg3; maskHi = 0; } else { maskLo = 0; maskHi = (uint32_t)1u << (arg3 - 32); }
if (((bitsLo & maskLo) | (bitsHi & maskHi)) == 0) return -1;
int32_t step = 1;
if (arg1 == 0 || arg1 == 1 || arg1 == 10) step = 2;
uint8_t* t8 = *(uint8_t**)(self + 8);
uint8_t* cat = *(uint8_t**)(t8 + arg1 * 4);
uint32_t count = *(uint32_t*)(cat + 0);
for (uint32_t i = 0; i < count; i = i + (uint32_t)step) {
    uint8_t* rec = cat + 4 + i * 8;
    uint16_t id = *(uint16_t*)(rec + 2);
    if (id != (uint16_t)arg2) continue;
    int8_t f4 = *(int8_t*)(rec + 4);
    if (f4 < 0) continue;
    if (f4 < 6) {
        int8_t v = *(int8_t*)(rec + 5);
        if (v != (int8_t)arg3) continue;
    } else {
        int8_t idx2 = *(int8_t*)(rec + 5);
        uint8_t* t18 = *(uint8_t**)(self + 0x18);
        uint8_t* e2 = t18 + ((int32_t)idx2) * 8;
        uint8_t v2 = *(uint8_t*)(e2 + 9);
        if (v2 != (uint8_t)arg3) continue;
    }
    return (int32_t)(i / (uint32_t)step);
}
return -1;
}
