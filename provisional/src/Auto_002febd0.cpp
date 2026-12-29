// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_002fe010(void);
extern "C" uint32_t Auto_002febd0(uint8_t* arg0, uint32_t arg1, void* arg2) __asm__("Auto_002febd0");
extern "C" uint32_t Auto_002febd0(uint8_t* arg0, uint32_t arg1, void* arg2) {
uint8_t* base = *(uint8_t**)FUN_002fe010();
if (*(base + 0x101) == 1) {
    uint32_t off = *(uint32_t*)(base + 0x107);
    uint32_t (*fn)(uint8_t*, uint32_t, void*) = (uint32_t (*)(uint8_t*, uint32_t, void*))(void*)(base + 0x107 + off);
    return fn(arg0, arg1, arg2);
}
if (arg1 > 0xFF) {
    return 0xFFFFFFFFu;
}
if (*(base + arg1) == 0) {
    return 0xFFFFFFFFu;
}
*arg0 = (uint8_t)arg1;
return 1;
}
