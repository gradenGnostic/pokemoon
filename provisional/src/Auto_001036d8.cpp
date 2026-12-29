// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" const uint8_t* Auto_001036d8(const void* arg0, const uint8_t* arg1, const uint8_t* arg2, uint8_t* arg3) __asm__("_ZNKSt5ctypeIcE8do_widenEPKcS2_Pc");
extern "C" const uint8_t* Auto_001036d8(const void* arg0, const uint8_t* arg1, const uint8_t* arg2, uint8_t* arg3) {
for (uintptr_t i = 0U; i < (uintptr_t)arg2 - (uintptr_t)arg1; ++i) arg3[i] = arg1[i]; return arg2;
}
