// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_001fcc18(void* arg0, void* arg1);
extern "C" void Auto_004b1744(uint8_t* arg0, int32_t arg1) __asm__("Auto_004b1744");
extern "C" void Auto_004b1744(uint8_t* arg0, int32_t arg1) {
uint8_t* base = arg0 - 4;
*(int32_t*)(arg0 + 0x10) = arg1;
arg0[5] = 1;
uint8_t* it = *(uint8_t**)(base + 0x20);
uint8_t* end = *(uint8_t**)(base + 0x24);
while (it != end) {
    if (*(int32_t*)(it + 0x10) == arg1) break;
    it += 0x24;
}
if (end != it) {
    FUN_001fcc18(*(void**)(base + 0x2c), (void*)it);
    base[8] = 1;
}
uint8_t* curEnd = *(uint8_t**)(base + 0x24);
uint8_t* begin = *(uint8_t**)(base + 0x20);
if (begin != curEnd) {
    uint8_t* cur = begin;
    do {
        (*(void (**)(void*))(*(uint8_t**)cur))((void*)cur);
        cur += 0x24;
    } while (cur != curEnd);
    int32_t count = (int32_t)((curEnd - begin) / 0x24);
    *(uint8_t**)(base + 0x24) = curEnd - count * 0x24;
}
}
