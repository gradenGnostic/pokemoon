// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_0031ef08(void*, uint32_t);
extern "C" void* Auto_00431790(void* arg0) __asm__("Auto_00431790");
extern "C" void* Auto_00431790(void* arg0) {
uint8_t* p = (uint8_t*)arg0;
if ((int8_t)p[0x18] <= 0) return (void*)0;
return FUN_0031ef08(arg0, 0);
}
