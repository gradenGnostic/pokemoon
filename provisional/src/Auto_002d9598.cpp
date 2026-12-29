// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* sub_00105500(uint32_t, uint32_t);
void* sub_002effa8(void*, int32_t, void*, int32_t, float, float, float);
extern "C" void Auto_002d9598(void* arg0, int32_t arg1, void* arg2, int32_t arg3, float arg4, float arg5, float arg6) __asm__("Auto_002d9598");
extern "C" void Auto_002d9598(void* arg0, int32_t arg1, void* arg2, int32_t arg3, float arg4, float arg5, float arg6) {
uint8_t* p = static_cast<uint8_t*>(arg0);
uint32_t hint = *reinterpret_cast<uint32_t*>(static_cast<uint8_t*>(arg2) + 8);
void* mem = sub_00105500(0x38u, hint);
if (mem != 0) {
  mem = sub_002effa8(mem, arg1, arg2, arg3, arg4, arg5, arg6);
}
*reinterpret_cast<void**>(p + 0x2c) = mem;
}
