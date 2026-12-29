// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" int32_t* Auto_0046817c(int32_t* arg0, void* arg1) __asm__("Auto_0046817c");
extern "C" int32_t* Auto_0046817c(int32_t* arg0, void* arg1) {
uint8_t* base = reinterpret_cast<uint8_t*>(arg0);
base[9] = 0x20;
base[10] = 6;
__builtin_memcpy(base + 0x208, arg1, 8 * sizeof(float));
__builtin_memcpy(base + 0x228, reinterpret_cast<const uint8_t*>(arg1) + 0x20, 4 * sizeof(float));
return arg0;
}
