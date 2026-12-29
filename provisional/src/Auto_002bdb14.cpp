// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* FUN_0048797c(void*);
extern uint32_t FUN_0048909c(void*, uint8_t*, uint32_t);
extern "C" uint32_t Auto_002bdb14(void* arg0, void* arg1) __asm__("Auto_002bdb14");
extern "C" uint32_t Auto_002bdb14(void* arg0, void* arg1) {
uint8_t* self = static_cast<uint8_t*>(arg0);
uint8_t* src = static_cast<uint8_t*>(arg1);
void* helperArg = *reinterpret_cast<void**>(src + 4);
const uint32_t* countPtr = reinterpret_cast<const uint32_t*>(FUN_0048797c(helperArg));
uint32_t count = *countPtr;
if (count > 4u) {
    count = 4u;
}
if (count == 0u) {
    return 1u;
}
for (uint32_t i = 0u; i < count; ++i) {
    uint8_t buf[12] = {};
    if (FUN_0048909c(arg1, buf, i) == 0u) {
        return 0u;
    }
    uintptr_t base = static_cast<uintptr_t>(i) * 13u + 0x34u;
    uint8_t* dst = *reinterpret_cast<uint8_t**>(self + 0x18);
    dst[base + 0u] = buf[0];
    dst[base + 1u] = buf[1];
    dst[base + 2u] = buf[2];
    dst[base + 3u] = buf[3];
    dst[base + 10u] = buf[4];
    for (uint32_t j = 0u; j < static_cast<uint32_t>(buf[4]); ++j) {
        dst[base + 11u + j] = buf[5u + j];
    }
    dst[base + 4u] = 0x7fu;
    dst[base + 5u] = 0u;
    dst[base + 6u] = 0u;
    dst[base + 7u] = 0x40u;
    dst[base + 8u] = 0u;
    dst[base + 9u] = 0u;
}
return 1u;
}
