// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_0021f824(void* arg0, int32_t arg1, void* arg2, int32_t arg3) __asm__("Auto_0021f824");
extern "C" void Auto_0021f824(void* arg0, int32_t arg1, void* arg2, int32_t arg3) {
*reinterpret_cast<void**>(static_cast<uint8_t*>(arg0) + 0x7c) = arg2; reinterpret_cast<void(*)(void*,int32_t,void*,int32_t)>(0x0021faf0)(arg0, arg1, arg2, arg3); *reinterpret_cast<void**>(static_cast<uint8_t*>(arg0) + 0x7c) = 0;
}
