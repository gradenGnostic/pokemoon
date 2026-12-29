// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" uint32_t Auto_003c4f74(uint32_t* arg0, uint32_t arg1) __asm__("Auto_003c4f74");
extern "C" uint32_t Auto_003c4f74(uint32_t* arg0, uint32_t arg1) {
uint8_t* base = (uint8_t*)arg0;
uint32_t& lo = *(uint32_t*)base;
uint32_t& hi = *(uint32_t*)(base + 4);
uint32_t& count = *(uint32_t*)(base + 8);
uint8_t*& data = *(uint8_t**)(base + 12);
uint32_t n = arg1;
uint32_t r8 = 64 - ((64 - count) & 7);
if (n <= r8) {
    while (count < n) {
        uint8_t byte = *data++;
        unsigned long long state = ((unsigned long long)hi << 32) | lo;
        state |= (unsigned long long)byte << (56 - count);
        lo = (uint32_t)state;
        hi = (uint32_t)(state >> 32);
        count += 8;
    }
    unsigned long long state = ((unsigned long long)hi << 32) | lo;
    unsigned long long extracted = 0;
    uint32_t sh = 64 - n;
    if (sh != 64) extracted = state >> sh;
    unsigned long long newState = 0;
    if (n != 64) newState = state << n;
    lo = (uint32_t)newState;
    hi = (uint32_t)(newState >> 32);
    count -= n;
    return extracted;
} else {
    uint32_t rem = n - r8;
    while (count < r8) {
        uint8_t byte = *data++;
        unsigned long long state = ((unsigned long long)hi << 32) | lo;
        state |= (unsigned long long)byte << (56 - count);
        lo = (uint32_t)state;
        hi = (uint32_t)(state >> 32);
        count += 8;
    }
    unsigned long long state = ((unsigned long long)hi << 32) | lo;
    uint32_t sh1 = 64 - r8;
    unsigned long long chunk1 = 0;
    if (sh1 != 64) chunk1 = state >> sh1;
    unsigned long long part1 = chunk1 << rem;
    uint8_t byte = *data++;
    unsigned long long part2 = (unsigned long long)(byte >> (8 - rem));
    unsigned long long extracted = part1 | part2;
    unsigned long long newState = (unsigned long long)byte << (rem + 56);
    lo = (uint32_t)newState;
    hi = (uint32_t)(newState >> 32);
    count = 8 - rem;
    return extracted;
}
}
