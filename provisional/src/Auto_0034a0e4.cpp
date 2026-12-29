// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint8_t* FUN_0016ddd0(uint8_t* arg0, uint32_t arg1);
uint8_t* FUN_0016de1c(uint8_t* arg0, uint32_t* arg1, uint32_t arg2, uint32_t arg3);
extern "C" void Auto_0034a0e4(void* arg0, uint8_t* arg1, uint32_t arg2, uint32_t arg3) __asm__("Auto_0034a0e4");
extern "C" void Auto_0034a0e4(void* arg0, uint8_t* arg1, uint32_t arg2, uint32_t arg3) {
uint32_t tmp = 0;
uint8_t* cur = *(uint8_t**)arg1;
if (cur == 0 || arg2 == 0) return;
{
    uint32_t size = ((uint32_t)(cur - *(uint8_t**)(arg1 + 8)) & ~3u) + 0x18;
    uint8_t* p = FUN_0016ddd0(cur, size);
    *(uint8_t**)arg1 = p;
    p = FUN_0016de1c(p, &tmp, arg2, arg3);
    *(uint8_t**)arg1 = p;
    if (*(uint32_t*)(arg1 + 0xC) != 0) {
        uint32_t diff = (uint32_t)(p - *(uint8_t**)(arg1 + 8));
        **(uint32_t**)(arg1 + 0xC) = diff >> 3;
    }
    {
        uint8_t* end = *(uint8_t**)arg1;
        *(uint8_t**)(arg1 + 8) = end;
        *(uint32_t*)(arg1 + 0xC) = tmp;
        if (*(uint32_t*)(arg1 + 0x10) == 0) {
            uint32_t cap = ((uint32_t)(end - *(uint8_t**)(arg1 + 4)) & ~3u);
            *(uint32_t*)(arg1 + 0x10) = cap;
        }
    }
}
}
