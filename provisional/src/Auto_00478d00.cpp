// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern const uint32_t DAT_00478d58;
extern const uint32_t DAT_00478d5c;
extern const uint32_t DAT_00478d60;
extern const uint32_t DAT_00478d64;
extern const uint32_t DAT_00478d68;
extern "C" int32_t Auto_00478d00(const uint32_t* arg0) __asm__("Auto_00478d00");
extern "C" int32_t Auto_00478d00(const uint32_t* arg0) {
uint64_t val = ((uint64_t)arg0[1] << 32) | (uint64_t)arg0[0];
val += ((uint64_t)DAT_00478d5c << 32) | (uint64_t)DAT_00478d58;
uint32_t rem = (uint32_t)(val % (uint64_t)DAT_00478d60);
int64_t prod = (int64_t)(int32_t)DAT_00478d64 * (int32_t)rem;
int32_t hi = (int32_t)((uint64_t)prod >> 32);
int32_t q = (hi >> 6) - (hi >> 31);
int64_t acc = ((int64_t)q << 32) + (int64_t)(int32_t)DAT_00478d68 * (int64_t)q;
int32_t acc_hi = (int32_t)((uint64_t)acc >> 32);
int32_t q2 = (acc_hi >> 5) - (acc_hi >> 31);
q2 = q2 - (q2 << 4);
return q + (q2 << 2);
}
