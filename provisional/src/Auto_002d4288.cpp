// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern const uint32_t g_lit_002D4308;
extern "C" void Auto_002d4288(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4) __asm__("Auto_002d4288");
extern "C" void Auto_002d4288(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4) {
uint8_t* p = (uint8_t*)arg0;
(void)arg1;
*(uint32_t*)(p + 0x10) = 0u;
*(uint32_t*)(p + 0x14) = 0u;
*(uint32_t*)(p + 0x00) = 0u;
*(uint32_t*)(p + 0x04) = 0u;
*(uint8_t*)(p + 0x18) = 1u;
*(uint32_t*)(p + 0x08) = arg2;
*(uint32_t*)(p + 0x0C) = arg3;
if (arg4 == 1u) {
    uint64_t v = ((uint64_t)arg3 << 32) | (uint64_t)arg2;
    v = v * 1000u;
    *(uint32_t*)(p + 0x08) = (uint32_t)v;
    *(uint32_t*)(p + 0x0C) = (uint32_t)(v >> 32);
} else if (arg4 == 0u) {
    uint64_t v = ((uint64_t)arg3 << 32) | (uint64_t)arg2;
    v = v * (uint64_t)g_lit_002D4308;
    *(uint32_t*)(p + 0x08) = (uint32_t)v;
    *(uint32_t*)(p + 0x0C) = (uint32_t)(v >> 32);
}
}
