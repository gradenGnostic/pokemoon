// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
float FUN_0055747c(void*, uint32_t, int32_t);
extern "C" void* memcpy(void*, const void*, uint32_t);
extern "C" float Auto_00557420(uint8_t* arg0, uint32_t arg1, int32_t arg2, uint32_t arg3) __asm__("Auto_00557420");
extern "C" float Auto_00557420(uint8_t* arg0, uint32_t arg1, int32_t arg2, uint32_t arg3) {
uint8_t buf[0x48]; memcpy(buf, arg0, 0x48); float r = FUN_0055747c(buf, arg1, arg2); uint32_t lo = *(uint32_t*)(buf + 0x10); uint32_t hi = *(uint32_t*)(buf + 0x14); *(uint32_t*)(arg0 + 0x10) = lo; *(uint32_t*)(arg0 + 0x14) = hi; return r;
}
