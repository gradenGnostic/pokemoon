// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t f_001fb924(void*, void*, uint32_t, uint32_t);
uint32_t f_001fbcd0(void*, uint32_t, uint32_t);
uint32_t f_00238d5c(void);
extern "C" void* Auto_00233a6c(void* arg0, uint32_t arg1, uint32_t arg2, void* arg3) __asm__("Auto_00233a6c");
extern "C" void* Auto_00233a6c(void* arg0, uint32_t arg1, uint32_t arg2, void* arg3) {
uint8_t* base = (uint8_t*)arg0;
*(uint8_t*)(base + 8) = (uint8_t)arg1;
if ((uint32_t)arg1 != 0u) {
    uint8_t* p = *(uint8_t**)(base + 4);
    uint8_t* obj = *(uint8_t**)(p + 8);
    if (obj != 0) {
        uint32_t r = f_001fb924((void*)(obj + 0x94), (void*)p, 0xFu, 0u);
        *(uint8_t*)(base + 9) = (uint8_t)r;
    }
    {
        uint32_t r2 = f_00238d5c();
        *(uint32_t*)(base + 0xC) = r2;
        return (void*)r2;
    }
}
if (*(uint8_t*)(base + 9) != 0u) {
    uint8_t* p = *(uint8_t**)(base + 4);
    uint8_t* obj = *(uint8_t**)(p + 8);
    if (obj != 0) {
        uint32_t r = f_001fbcd0((void*)(obj + 0x94), (uint32_t)*(uint8_t*)(p + 4), 0xFu);
        *(uint8_t*)(base + 9) = (r == 0u) ? 1u : 0u;
    }
    return arg0;
}
return (void*)0;
}
