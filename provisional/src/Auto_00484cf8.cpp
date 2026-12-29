// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_0010e7b4(void* arg0, const void* arg1, uint32_t arg2);
extern "C" uint32_t Auto_00484cf8(void* arg0, void* arg1, uint32_t arg2) __asm__("Auto_00484cf8");
extern "C" uint32_t Auto_00484cf8(void* arg0, void* arg1, uint32_t arg2) {
uint8_t v = *((uint8_t*)arg0 + 0x3f);
if ((uint32_t)v > arg2) return 0;
FUN_0010e7b4(arg1, (uint8_t*)arg0 + 0x40, (uint32_t)v);
return (uint32_t)*((uint8_t*)arg0 + 0x3f);
}
