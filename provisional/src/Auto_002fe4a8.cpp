// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t* FUN_002fe010();
extern "C" uint32_t Auto_002fe4a8(uint16_t* arg0, int32_t arg1, uint32_t arg2) __asm__("Auto_002fe4a8");
extern "C" uint32_t Auto_002fe4a8(uint16_t* arg0, int32_t arg1, uint32_t arg2) {
uint16_t* p0 = arg0;
int32_t p1 = arg1;
uint32_t p2 = arg2;
uint32_t* t = FUN_002fe010();
uint8_t* base = (uint8_t*)(uintptr_t)*t;
if (base[257] == 1) {
    uint32_t off = *(uint32_t*)(base + 259);
    return ((uint32_t(*)(uint16_t*, int32_t, uint32_t))(void*)(base + off + 259))(p0, p1, p2);
}
if (*(uint8_t*)(base + p1) == 0) return 0xFFFFFFFFu;
p0[0] = (uint16_t)p1;
return 1;
}
