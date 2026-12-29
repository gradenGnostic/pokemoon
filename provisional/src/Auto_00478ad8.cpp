// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern const uint32_t DAT_00478b2c;
extern const uint32_t DAT_00478b30;
extern const uint32_t DAT_00478b34;
extern const uint32_t DAT_00478b38;
extern const uint32_t DAT_00478b3c;
extern "C" int32_t Auto_00478ad8(const uint32_t* arg0) __asm__("Auto_00478ad8");
extern "C" int32_t Auto_00478ad8(const uint32_t* arg0) {
uint64_t val = ((uint64_t)arg0[1] << 32) | (uint64_t)arg0[0];
val += ((uint64_t)DAT_00478b30 << 32) | (uint64_t)DAT_00478b2c;
uint32_t rem = (uint32_t)(val % (uint64_t)DAT_00478b34);
int64_t prod = (int64_t)(int32_t)DAT_00478b38 * (int32_t)rem;
int32_t hi = (int32_t)((uint64_t)prod >> 32);
int32_t q = (hi >> 20) - (hi >> 31);
int64_t prod2 = (int64_t)(int32_t)DAT_00478b3c * (int64_t)q;
int32_t hi2 = (int32_t)((uint64_t)prod2 >> 32);
int32_t q2 = (hi2 >> 2) - (hi2 >> 31);
q2 = q2 - (q2 << 2);
return q + (q2 << 3);
}
