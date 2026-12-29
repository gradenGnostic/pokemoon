// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_0024402c(void* arg0, const void* arg1, uint32_t arg2);
extern "C" void* Auto_002443ac(void* arg0, void* arg1) __asm__("Auto_002443ac");
extern "C" void* Auto_002443ac(void* arg0, void* arg1) {
uint8_t tmp[32];
*(uint32_t*)tmp = *(uint32_t*)((uint8_t*)arg1 + 0x10);
FUN_0024402c(arg0, (const void*)tmp, 0x20);
uint32_t count = *(uint32_t*)((uint8_t*)arg1 + 0x10);
if (count != 0) {
    uint8_t* p = (uint8_t*)arg1 + 0x0c;
    uint32_t base = *(uint32_t*)p;
    uint32_t off = *(uint32_t*)(p + 0x0c);
    FUN_0024402c(arg0, (const void*)(uintptr_t)(base + off), count * 8);
}
return arg0;
}
