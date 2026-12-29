// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_002a5a70(uint8_t* arg0, uint32_t arg1, int32_t arg2, uint32_t arg3) __asm__("Auto_002a5a70");
extern "C" void Auto_002a5a70(uint8_t* arg0, uint32_t arg1, int32_t arg2, uint32_t arg3) {
const uint8_t* vtable = reinterpret_cast<const uint8_t*>(*reinterpret_cast<const uint32_t*>((const uint8_t*)arg0));
void* fn = reinterpret_cast<void*>(*reinterpret_cast<const uint32_t*>(vtable + 0x10));
reinterpret_cast<void (*)(void*, uint32_t, uint32_t, uint32_t)>(fn)(arg0, arg1, arg3, arg3);
*reinterpret_cast<uint32_t*>((uint8_t*)arg2 + 0xc0) = 0;
*reinterpret_cast<uint32_t*>((uint8_t*)arg2 + 0xb0) = 0;
}
