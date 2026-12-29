// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_00175a08(int32_t* arg0, int32_t arg1, int32_t arg2, const void* arg3);
extern const int32_t* const PTR_DAT_00175d10;
extern const void* const PTR_DAT_00175d14;
extern const void* const PTR_DAT_00175d18;
extern "C" uint32_t Auto_00175bec(uint32_t arg0, int32_t arg1, int32_t arg2) __asm__("Auto_00175bec");
extern "C" uint32_t Auto_00175bec(uint32_t arg0, int32_t arg1, int32_t arg2) {
int32_t table[12];
const int32_t* src = PTR_DAT_00175d10;
for (int32_t i = 0; i < 12; ++i) {
  table[i] = src[i];
}
int32_t lower = 0;
int32_t upper = 0;
FUN_00175a08(&lower, 0, 0, PTR_DAT_00175d14);
FUN_00175a08(&upper, 0, 0, PTR_DAT_00175d18);
if ((int32_t)arg0 < lower) {
  return 0;
}
if ((int32_t)arg0 > upper) {
  return 0;
}
uint32_t idx = (uint32_t)arg1 - 1u;
if (idx >= 12u) {
  return 0;
}
int32_t limit;
if (arg1 == 2) {
  int32_t year = (int32_t)arg0;
  if ((year % 400) == 0) {
    limit = table[1] + 1;
  } else if ((year % 100) == 0) {
    limit = table[1];
  } else if ((year & 3) == 0) {
    limit = table[1] + 1;
  } else {
    limit = table[1];
  }
} else {
  limit = table[idx];
}
if ((int32_t)arg2 < 1) {
  return 0;
}
if (limit < (int32_t)arg2) {
  return 0;
}
return 1;
}
