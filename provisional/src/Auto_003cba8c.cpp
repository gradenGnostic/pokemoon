// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void f_003c88dc(uint8_t* arg0, uint32_t arg1, uint32_t arg2, uint64_t arg3);
uint32_t f_003c8888(uint8_t* arg0);
uint32_t f_003cb264(uint8_t* arg0);
extern "C" void Auto_003cba8c(void* arg0, void* arg1, uint32_t arg2, uint32_t arg3) __asm__("Auto_003cba8c");
extern "C" void Auto_003cba8c(void* arg0, void* arg1, uint32_t arg2, uint32_t arg3) {
uint8_t* base = (uint8_t*)arg0;
uint8_t* begin = *(uint8_t**)arg1;
uint8_t* end = *(uint8_t**)((uint8_t*)arg1 + 4);
uint32_t idx = 0;
while (begin != end) {
    uint32_t lo = *(uint32_t*)(begin + 0x10);
    uint32_t hi = *(uint32_t*)(begin + 0x14);
    uint8_t* ctx = *(uint8_t**)(base + 0x30);
    if ((lo | hi) != 0) {
        f_003c88dc(ctx, idx, 1, ((uint64_t)hi << 32) | (uint64_t)lo);
    } else {
        f_003c88dc(ctx, idx, 0, 0);
    }
    begin = begin + 0x18;
    idx = idx + 1;
    end = *(uint8_t**)((uint8_t*)arg1 + 4);
}
{
    uint8_t* ctx2 = *(uint8_t**)(base + 0x30);
    if (f_003c8888(ctx2) == 0) {
        *(uint32_t*)(base + 0x14) = 6;
    } else if (f_003cb264(base) == 0) {
        *(uint32_t*)(base + 0x14) = 5;
    }
}
}
