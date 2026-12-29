// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" uint32_t Auto_00404ebc(void* arg0) __asm__("Auto_00404ebc");
extern "C" uint32_t Auto_00404ebc(void* arg0) {
void* r4 = arg0;
*reinterpret_cast<uint8_t*>(r4 + 0x19A) = 1;
void* r0 = *reinterpret_cast<void**>(r4 + 0x34);
uint8_t res = (uint8_t)reinterpret_cast<uint32_t(*)(void*)>(0x4A3558)(r0);
*reinterpret_cast<uint8_t*>(0x00404EE8) = res;
r0 = *reinterpret_cast<void**>(r4 + 0x34);
return reinterpret_cast<uint32_t(*)(void*)>(0x4A3558)(r0);
}
