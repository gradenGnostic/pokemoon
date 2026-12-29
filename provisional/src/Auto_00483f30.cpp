// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" bool Auto_00483f30(const void* arg0, const void* arg1) __asm__("Auto_00483f30");
extern "C" bool Auto_00483f30(const void* arg0, const void* arg1) {
int32_t v = (int32_t)*(const uint32_t*)arg0;
int32_t signval = (v < 0) ? 0 : 1;
int32_t b = (int32_t)(int8_t)*(const uint8_t*)arg1;
return signval == b;
}
