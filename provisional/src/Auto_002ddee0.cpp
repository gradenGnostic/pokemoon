// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern const float g_002ddee0_table[8];
extern "C" void Auto_002ddee0(uint32_t* arg0, uint32_t arg1, void* arg2) __asm__("Auto_002ddee0");
extern "C" void Auto_002ddee0(uint32_t* arg0, uint32_t arg1, void* arg2) {
uint32_t* obj = arg0;
if (obj[34] != 0) {
    float tbl[8];
    for (int32_t i = 0; i < 8; ++i) tbl[i] = g_002ddee0_table[i];
    uint8_t* base_obj = (uint8_t*)obj[43];
    uint8_t idx = base_obj[0x0e];
    uint32_t* entry = (uint32_t*)tbl + idx * 2;
    uint32_t w0 = entry[0];
    uint32_t w1 = entry[1];
    uint8_t* base = (uint8_t*)obj + ((int32_t)w1 >> 1);
    uint32_t fn;
    if ((w1 & 1u) == 0u) {
        fn = w0;
    } else {
        uint32_t v = *(const uint32_t*)base;
        fn = *(const uint32_t*)((const uint8_t*)v + w0);
    }
    reinterpret_cast<void(*)(void*, uint32_t)>(fn)(base, arg1);
}
}
