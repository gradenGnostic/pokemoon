// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_001bdbec(void* arg0, uint32_t arg1);
void FUN_002331c8(uint8_t* arg0, uint32_t arg1);
void FUN_002332d0(uint8_t* arg0, uint32_t arg1);
extern "C" uint8_t* Auto_00233780(uint8_t* arg0, const uint8_t* arg1) __asm__("Auto_00233780");
extern "C" uint8_t* Auto_00233780(uint8_t* arg0, const uint8_t* arg1) {
uint32_t handle = *(uint32_t*)(arg0 + 4);
if (handle != 0) {
    uint32_t flag = (*(uint8_t*)(arg0 + 0x0c) != 0) ? 1u : 0u;
    FUN_001bdbec((void*)(uintptr_t)handle, flag);
    *(uint32_t*)(arg0 + 4) = 0;
}
*(uint32_t*)(arg0 + 8) = *(const uint32_t*)(arg1 + 8);
uint32_t v = *(const uint32_t*)(arg1 + 4);
if (v != 0) {
    FUN_002331c8(arg0, v);
} else {
    FUN_002332d0(arg0, v);
}
return arg0;
}
