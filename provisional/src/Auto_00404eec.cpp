// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" uint32_t Auto_00404eec(void* arg0) __asm__("Auto_00404eec");
extern "C" uint32_t Auto_00404eec(void* arg0) {
void* r4 = arg0;
*reinterpret_cast<uint8_t*>(r4 + 0x198) = 1;
reinterpret_cast<void(*)(void*)>(0x400604)(*reinterpret_cast<void**>(r4 + 0x20));
void* r0 = *reinterpret_cast<void**>(r4 + 0x34);
uint8_t res = (uint8_t)reinterpret_cast<uint32_t(*)(void*)>(0x4A3558)(r0);
*reinterpret_cast<uint8_t*>(0x00404F20) = res;
r0 = *reinterpret_cast<void**>(r4 + 0x34);
return reinterpret_cast<uint32_t(*)(void*)>(0x4A3558)(r0);
}
