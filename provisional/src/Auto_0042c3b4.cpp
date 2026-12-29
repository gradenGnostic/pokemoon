// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" uint32_t sub_004a9100(uint32_t, uint32_t);
extern "C" uint32_t sub_004a9020(uint32_t, uint32_t);
extern "C" uint32_t Auto_0042c3b4(uint8_t* arg0, uint32_t arg1) __asm__("Auto_0042c3b4");
extern "C" uint32_t Auto_0042c3b4(uint8_t* arg0, uint32_t arg1) {
uint8_t* self = reinterpret_cast<uint8_t*>(arg0);
uint8_t* a = *reinterpret_cast<uint8_t**>(self + 0x14);
uint32_t (*fn)(uint8_t*, uint32_t) = reinterpret_cast<uint32_t(*)(uint8_t*, uint32_t)>(*reinterpret_cast<void**>(*reinterpret_cast<void**>(a)));
uint32_t res1 = fn(a, arg1);
uint32_t f8 = *reinterpret_cast<uint32_t*>(self + 8);
if (sub_004a9100(f8, res1) == 0) return 0;
uint32_t res2 = fn(a, arg1);
if (sub_004a9020(f8, res2) == 0) return 1;
return 0;
}
