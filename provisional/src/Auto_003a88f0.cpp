// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_003a84c8(uint8_t* arg0, uint8_t* arg1);
extern "C" uint64_t Auto_003a88f0(uint8_t* arg0) __asm__("Auto_003a88f0");
extern "C" uint64_t Auto_003a88f0(uint8_t* arg0) {
uint8_t local[0x1c];
uint32_t idx;
uint32_t val;
*(uint8_t*)(local + 0x00) = 0x10u;
*(uint32_t*)(local + 0x04) = 0u;
*(uint32_t*)(local + 0x08) = 0u;
*(uint32_t*)(local + 0x0Cu) = 0u;
*(uint32_t*)(local + 0x10) = 0u;
*(uint32_t*)(local + 0x14) = 0u;
*(uint8_t*)(local + 0x18) = 1u;
*(uint8_t*)(local + 0x19) = 0u;
if (*(uint32_t*)(arg0 + 0x28) >= 3u) {
    return 0ull;
}
*(uint8_t*)(local + 0x00) = 5u;
FUN_003a84c8(arg0, local);
idx = *(uint32_t*)(arg0 + 0x28);
val = *(uint32_t*)(arg0 + 0x20);
idx = idx + 1u;
*(uint32_t*)(arg0 + 0x28) = idx;
*(uint32_t*)(arg0 + 0x3Cu + idx * 4u) = val;
val = *(uint32_t*)(arg0 + 0x20);
*(uint32_t*)(arg0 + 0x20) = 0u;
*(uint32_t*)(arg0 + 0x24) = val;
return ((uint64_t)idx << 32) | (uint64_t)val;
}
