// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_00412af0(void*, void*, uint32_t, uint32_t);
void FUN_0041256c(void*, int32_t, int32_t);
extern "C" uint8_t* Auto_0041834c(void* arg0, int32_t arg1, int32_t arg2, uint32_t arg3, uint8_t arg4) __asm__("Auto_0041834c");
extern "C" uint8_t* Auto_0041834c(void* arg0, int32_t arg1, int32_t arg2, uint32_t arg3, uint8_t arg4) {
uint8_t buf[0x14]; FUN_00412af0(buf, *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(arg0) + 0x20), arg3, arg4); FUN_0041256c(buf, arg1, arg2); return buf;
}
