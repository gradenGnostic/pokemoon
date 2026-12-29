// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t sub_49d0dc(uint16_t*, uint32_t);
extern "C" uint32_t Auto_0049cfc4(uint16_t* arg0, uint32_t arg1) __asm__("Auto_0049cfc4");
extern "C" uint32_t Auto_0049cfc4(uint16_t* arg0, uint32_t arg1) {
uint32_t idx = sub_49d0dc(arg0, arg1 & 0xFFFFu);
uint8_t* arr = static_cast<uint8_t*>(*reinterpret_cast<void**>(static_cast<uint8_t*>(static_cast<void*>(arg0)) + 4));
return *reinterpret_cast<uint32_t*>(arr + 4 + idx * 12u);
}
