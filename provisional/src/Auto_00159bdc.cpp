// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t FUN_0031f1e8(void* arg0, void* arg1);
extern "C" uint32_t Auto_00159bdc(void* arg0, int32_t arg1, void* arg2) __asm__("Auto_00159bdc");
extern "C" uint32_t Auto_00159bdc(void* arg0, int32_t arg1, void* arg2) {
uint8_t* base = (uint8_t*)arg0 + 0x1000;
void* v = (arg1 != 0) ? *(void**)(base + 0x30C) : *(void**)(base + 0x308);
return FUN_0031f1e8(arg2, v);
}
