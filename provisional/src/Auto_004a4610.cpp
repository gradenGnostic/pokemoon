// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" float Auto_004a4610(int32_t arg0, uint32_t arg1, int32_t arg2) __asm__("Auto_004a4610");
extern "C" float Auto_004a4610(int32_t arg0, uint32_t arg1, int32_t arg2) {
const uint8_t* self = reinterpret_cast<const uint8_t*>(static_cast<uintptr_t>(static_cast<uint32_t>(arg0)));
void* base = *reinterpret_cast<void* const*>(self + 0x0c);
const uint8_t* elem = static_cast<const uint8_t*>(base) + 44u * arg1;
void* obj = *reinterpret_cast<void* const*>(elem + 0x20);
const uint8_t* arr = static_cast<const uint8_t*>(*reinterpret_cast<void* const*>(static_cast<const uint8_t*>(obj) + 0x78));
return *reinterpret_cast<const float*>(arr + 0x48 + 88 * arg2);
}
