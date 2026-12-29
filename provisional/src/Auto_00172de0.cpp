// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t DAT_00172ea8;
void FUN_00108a70(uint8_t* ptr, uint32_t value);
int32_t FUN_0017389c(void** out_ptr, uint32_t* out_count, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5);
void FUN_002fec20(void* dst, const void* src, uint32_t len);
extern "C" int32_t Auto_00172de0(uint8_t* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) __asm__("Auto_00172de0");
extern "C" int32_t Auto_00172de0(uint8_t* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) {
if (arg3 < 0x40000U) {
    return (int32_t)DAT_00172ea8;
}
FUN_00108a70(arg0, 0x8000U);
for (uint32_t i = 0U; i < 6U; i = i + 1U) {
    uint32_t count = 0U;
    uint8_t* table = (uint8_t*)0;
    int32_t res = FUN_0017389c((void**)&table, &count, (uint32_t)(i & 0xFFU), arg2, arg3, 2U);
    if (res < 0) {
        return res;
    }
    uint32_t j = 0U;
    while (j < count) {
        uint32_t off = j * 2108U;
        const uint8_t* entry = table + off;
        uint32_t first = (uint32_t)entry[0] | ((uint32_t)entry[1] << 8) | ((uint32_t)entry[2] << 16) | ((uint32_t)entry[3] << 24);
        const uint8_t* src = entry + (arg1 * 0x80U) + 0xCU;
        uint8_t* dst = arg0 + ((first >> 24) * 0x80U);
        FUN_002fec20((void*)dst, (const void*)src, 0x80U);
        j = j + 1U;
    }
}
return 0;
}
