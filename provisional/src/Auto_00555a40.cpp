// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_00190d9c(uint32_t);
extern "C" uint32_t* Auto_00555a40(uint32_t* arg0, uint32_t arg1) __asm__("Auto_00555a40");
extern "C" uint32_t* Auto_00555a40(uint32_t* arg0, uint32_t arg1) {
uint32_t r7 = (arg1 >= 0x20u) ? arg1 : 0x20u;
uint8_t* base = (uint8_t*)arg0;
*(uint32_t*)base = 0u;
*(uint32_t*)(base + 4) = 0u;
*(uint32_t*)(base + 8) = 0u;
void* alloc = FUN_00190d9c(r7 * 4u);
*(void**)base = alloc;
if (arg1 != 0u) {
    void* p = alloc;
    uint32_t n = arg1;
    do {
        if (p != 0) *(uint32_t*)p = 0u;
        --n;
        p = (void*)((uint8_t*)p + 4);
    } while (n != 0u);
}
*(void**)(base + 8) = (void*)((uint8_t*)alloc + r7 * 4u);
*(void**)(base + 4) = (void*)((uint8_t*)alloc + arg1 * 4u);
return arg0;
}
