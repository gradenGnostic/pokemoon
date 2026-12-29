// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" uint16_t FUN_001dd7dc(void*, uint32_t);
extern "C" void Auto_001dd92c(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) __asm__("Auto_001dd92c");
extern "C" void Auto_001dd92c(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) {
if (*reinterpret_cast<void**>((uint8_t*)arg0 + 8)) { uint16_t res = FUN_001dd7dc(arg0, arg1); uint32_t p2 = arg1; uint32_t p3 = arg2; uint32_t p4 = arg3; void* o = *reinterpret_cast<void**>((uint8_t*)arg0 + 8); void* vtable = *reinterpret_cast<void**>(o); reinterpret_cast<void(*)(void*, uint32_t*, uint32_t*, uint16_t*, uint32_t*)>(*reinterpret_cast<void**>((uint8_t*)vtable + 0x30))(o, &p2, &p3, &res, &p4); }
}
