// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
int32_t FUN_00492588(void*, int32_t);
extern "C" int32_t Auto_00492910(void* arg0) __asm__("Auto_00492910");
extern "C" int32_t Auto_00492910(void* arg0) {
int32_t sum = 0; for (int32_t i = 0; i < 6; ++i) sum += FUN_00492588(arg0, i); return sum;
}
