// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" uint8_t* Auto_004a2efc(uint8_t* arg0, const int32_t* arg1) __asm__("_ZNK6System3CTR15RegionNameCache13GetRegionNameERN2nn3cfg3CTR15SimpleAddressIdE");
extern "C" uint8_t* Auto_004a2efc(uint8_t* arg0, const int32_t* arg1) {
uint32_t count = *(uint32_t*)(arg0 + 0x90);
if (count != 0) {
    uint32_t key = (uint32_t)*(const int32_t*)arg1;
    uintptr_t keys = (uintptr_t)*(uint32_t*)(arg0 + 0x8C);
    uintptr_t base = (uintptr_t)*(uint32_t*)(arg0 + 0x88);
    for (uint32_t i = 0; i < count; i++) {
        if (*(uint32_t*)(keys + (uintptr_t)i * 4) == key) {
            return (uint8_t*)(base + (uintptr_t)i * 128);
        }
    }
}
return arg0 + 8;
}
