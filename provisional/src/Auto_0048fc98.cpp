// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_0048fb44(void*,uint32_t);
extern "C" uint32_t Auto_0048fc98(uint8_t* arg0, uint32_t arg1, uint32_t arg2) __asm__("Auto_0048fc98");
extern "C" uint32_t Auto_0048fc98(uint8_t* arg0, uint32_t arg1, uint32_t arg2) {
uint32_t count = *reinterpret_cast<uint32_t*>(arg0 + 8); uint8_t** arr = reinterpret_cast<uint8_t**>(*reinterpret_cast<void**>(arg0 + 4)); uint32_t found = 0; for (uint32_t i = 0; i < count; ++i) { uint8_t* elem = arr[i]; if (*reinterpret_cast<uint16_t*>(elem + 4) == arg1) { FUN_0048fb44(elem, arg2); found = 1; break; } } return found;
}
