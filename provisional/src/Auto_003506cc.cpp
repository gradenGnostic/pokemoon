// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_003506cc(void* arg0, int32_t arg1) __asm__("Auto_003506cc");
extern "C" void Auto_003506cc(void* arg0, int32_t arg1) {
for (uint32_t outer = 0u; outer < 2u; ++outer) {
    uint8_t* slot = (uint8_t*)arg0 + outer * 4u;
    uint32_t idx = 0u;
    while (true) {
        uint32_t count = *(uint32_t*)(slot + 0xc);
        if (count == 0u) break;
        uint32_t* arr = (uint32_t*)(uintptr_t)*(uint32_t*)(slot + 0x14);
        if (idx >= count) break;
        if (arr[idx] != (uint32_t)arg1) {
            ++idx;
            continue;
        }
        uint32_t i = idx;
        uint32_t last = count - 1u;
        while (last > i) {
            arr[i] = arr[i] + 8u;
            ++i;
        }
        arr[last] = 0u;
        *(uint32_t*)(slot + 0xc) = count - 1u;
    }
}
}
