// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" uint32_t Auto_0042c904(void* arg0, uint32_t arg1) __asm__("Auto_0042c904");
extern "C" uint32_t Auto_0042c904(void* arg0, uint32_t arg1) {
uint8_t* self = (uint8_t*)arg0;
uint16_t idx = *(uint16_t*)(self + 0x10B6);
uint8_t* table = (uint8_t*)(uintptr_t)*(uint32_t*)(self + 0x10BC);
uint16_t count = *(uint16_t*)(table + 0x12u + (uint32_t)idx * 20u);
if (count == 0u) {
    return 0u;
}
uint32_t i = 0u;
do {
    uint8_t* obj = (uint8_t*)(uintptr_t)*(uint32_t*)(self + 0x14);
    uint32_t (*fn)(void*, uint32_t) = (uint32_t (*)(void*, uint32_t))(uintptr_t)*(uint32_t*)(uintptr_t)*(uint32_t*)obj;
    uint32_t val = fn((void*)obj, arg1);
    uint16_t idx2 = *(uint16_t*)(self + 0x10B6);
    uint8_t* table2 = (uint8_t*)(uintptr_t)*(uint32_t*)(self + 0x10BC);
    uint16_t entry = *(uint16_t*)(table2 + (uint32_t)idx2 * 20u + i * 2u);
    if (val == (uint32_t)entry) {
        return 1u;
    }
    i = i + 1u;
    count = *(uint16_t*)(table2 + 0x12u + (uint32_t)idx2 * 20u);
} while ((int32_t)i < (int32_t)(uint32_t)count);
return 0u;
}
