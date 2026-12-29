// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_002c50b8(void*, void*, void*);
extern "C" void Auto_002a5af4(uint32_t* arg0, uint32_t arg1, uint32_t* arg2, uint32_t arg3) __asm__("Auto_002a5af4");
extern "C" void Auto_002a5af4(uint32_t* arg0, uint32_t arg1, uint32_t* arg2, uint32_t arg3) {
void* vtable = *reinterpret_cast<void**>(arg0);
void* ret = reinterpret_cast<void*(*)(void*, uint32_t, uint32_t)>(*reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(vtable) + 0xc))(arg0, arg1, arg3);
*reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(arg2) + 0xb0) = 0;
*reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(arg2) + 0xc0) = arg0;
if ((arg3 & 1) == 0) {
  FUN_002c50b8(arg0, ret, reinterpret_cast<uint8_t*>(arg2) + 4);
}
}
