// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t FUN_0047faf4(void*, void*, void*, int32_t, float);
extern "C" uint32_t Auto_004ae138(void* arg0, uint32_t arg1, void* arg2, int32_t arg3, float arg4) __asm__("Auto_004ae138");
extern "C" uint32_t Auto_004ae138(void* arg0, uint32_t arg1, void* arg2, int32_t arg3, float arg4) {
uint8_t* r4 = reinterpret_cast<uint8_t*>(arg0) - 0x10; return FUN_0047faf4(r4, reinterpret_cast<uint8_t*>(arg2) + 0x30, arg2, arg3, arg4);
}
