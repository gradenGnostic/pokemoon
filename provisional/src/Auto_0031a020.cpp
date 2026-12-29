// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_0031a3b0(void* arg0, uint32_t arg1);
void* FUN_00491688(void* arg0, uint32_t arg1);
void* FUN_0031a338(void* arg0);
extern "C" void* Auto_0031a020(void* arg0, uint8_t arg1) __asm__("Auto_0031a020");
extern "C" void* Auto_0031a020(void* arg0, uint8_t arg1) {
FUN_0031a3b0(arg0, (uint32_t)arg1);
uint8_t* p = (uint8_t*)FUN_00491688(arg0, 1u);
p[0x2Bu] = arg1;
return FUN_0031a338(arg0);
}
