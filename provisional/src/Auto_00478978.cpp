// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" int32_t Auto_00478978(uint32_t* arg0) __asm__("Auto_00478978");
extern "C" int32_t Auto_00478978(uint32_t* arg0) {
uint32_t* p = arg0;
uint64_t v = ((uint64_t)p[1] << 32) | p[0];
const uint32_t* lp = reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>(0x004789BC));
uint64_t k = ((uint64_t)lp[1] << 32) | lp[0];
uint64_t num = v + k;
uint32_t den = *reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>(0x004789C4));
uint32_t rem = (uint32_t)(num % den);
uint32_t d = *reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>(0x004789C8));
int64_t prod = (int64_t)(int32_t)d * (int64_t)(int32_t)rem;
int32_t hi = (int32_t)(prod >> 32);
int32_t t = (hi >> 6) - (hi >> 31);
t *= -125;
return (int32_t)rem + (t << 3);
}
