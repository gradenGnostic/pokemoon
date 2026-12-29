// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint8_t* FUN_002b3364(void);
void FUN_001076a8(uint8_t* arg0);
void FUN_001083e4(uint8_t* arg0);
void FUN_00287f9c(uint8_t* arg0, uint8_t* arg1, uint8_t* arg2);
void FUN_0053dee0(uint8_t* arg0, uint32_t arg1);
void FUN_00107730(uint8_t* arg0);
extern "C" void Auto_002b3230(uint8_t* arg0) __asm__("Auto_002b3230");
extern "C" void Auto_002b3230(uint8_t* arg0) {
uint8_t* self = arg0;
*(uint32_t*)(self + 0x54) = 0;
*(uint32_t*)(self + 0x7c) = (uint32_t)(uintptr_t)self;
*(uint32_t*)(self + 0x80) = (uint32_t)(uintptr_t)self;
*(uint32_t*)(self + 0x00) = *(uint32_t*)(self + 0x14);
uint8_t* p = FUN_002b3364();
uint8_t* a = self + 0x64;
uint32_t n = 1;
FUN_001076a8(p + 0x2c);
FUN_001083e4(a + 0x0c);
a[0x14] = 1;
FUN_00287f9c(p + n * 12, p + n * 12 + 4, a + 4);
FUN_0053dee0(p + 0x38, 0);
FUN_00107730(p + 0x2c);
}
