// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t FUN_002c3e8c(int32_t, uint32_t);
extern "C" void Auto_002a81a4(uint32_t* arg0, uint32_t arg1, int32_t arg2, uint32_t arg3) __asm__("Auto_002a81a4");
extern "C" void Auto_002a81a4(uint32_t* arg0, uint32_t arg1, int32_t arg2, uint32_t arg3) {
uint32_t flag = (*reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(arg0) + 0xfc) != 0) ? 1u : 0u;
uint32_t h = FUN_002c3e8c(arg2, flag);
reinterpret_cast<void(*)(void*, uint32_t, int32_t, uint32_t, uint32_t)>(*reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(*reinterpret_cast<void**>(arg0)) + 0x60))(arg0, arg1, arg2, h, arg3);
}
