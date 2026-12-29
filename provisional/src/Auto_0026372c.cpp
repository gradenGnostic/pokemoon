// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t FUN_00265d50(uint32_t);
extern "C" uint32_t Auto_0026372c(void* arg0, int32_t arg1) __asm__("Auto_0026372c");
extern "C" uint32_t Auto_0026372c(void* arg0, int32_t arg1) {
uint32_t* countPtr = reinterpret_cast<uint32_t*>(static_cast<uint8_t*>(arg0) + 0x78C);
uint32_t* arr = reinterpret_cast<uint32_t*>(static_cast<uint8_t*>(arg0) + 0x77C);
uint32_t count = *countPtr;
for (uint32_t i = 0; i < count; ++i) {
if (arr[i] == static_cast<uint32_t>(arg1)) return 0u;
}
if (count >= 3u) return FUN_00265d50(0x25u);
arr[count] = static_cast<uint32_t>(arg1);
*countPtr = count + 1u;
return 0u;
}
