// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" uint32_t Auto_001ba53c(int32_t* arg0, uint32_t arg1, int32_t arg2) __asm__("Auto_001ba53c");
extern "C" uint32_t Auto_001ba53c(int32_t* arg0, uint32_t arg1, int32_t arg2) {
if (arg2 == 0) {
    uint32_t* vtbl = (uint32_t*)(uintptr_t)*(uint32_t*)arg0;
    uint32_t (*fn)(int32_t*, uint32_t) = (uint32_t(*)(int32_t*, uint32_t))(uintptr_t)vtbl[0x30 / 4];
    uint32_t r0 = fn(arg0, arg1);
    if (r0 == 0) return r0;
}
uint32_t* vtbl = (uint32_t*)(uintptr_t)*(uint32_t*)arg0;
void (*fn2)(int32_t*, uint32_t) = (void(*)(int32_t*, uint32_t))(uintptr_t)vtbl[0x14 / 4];
fn2(arg0, arg1);
*(uint16_t*)((uint8_t*)arg0 + 0x14) = (uint16_t)arg1;
return 1;
}
