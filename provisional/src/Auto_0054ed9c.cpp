// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_0058dda4(void*, uint32_t, uint32_t);
void* FUN_00209560(void*, void*, void*, void*, void*, float);
void FUN_0058dfb8(void*);
extern "C" void* Auto_0054ed9c(void* arg0, void* arg1, void* arg2, int32_t arg3, uint8_t arg4, float arg5) __asm__("Auto_0054ed9c");
extern "C" void* Auto_0054ed9c(void* arg0, void* arg1, void* arg2, int32_t arg3, uint8_t arg4, float arg5) {
uint8_t buf[16];
*(uint32_t*)buf = 0;
*(uint32_t*)(buf + 4) = 0;
*(uint32_t*)(buf + 8) = 0;
buf[12] = arg4;
FUN_0058dda4(buf, 0, (uint32_t)arg3);
uint8_t* p = buf + 12;
void* r = FUN_00209560((uint8_t*)arg0 + 0x18, arg1, arg2, buf, p, arg5);
FUN_0058dfb8(buf);
return r;
}
