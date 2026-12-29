// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t* FUN_002378d8(uint32_t* p0, uint32_t p1);
void* FUN_00236e78(void* p0, const void* p1);
uint32_t FUN_001d1100(void* p0, uint32_t p1);
void FUN_00236f84(void* p0);
extern "C" uint32_t* Auto_00182e48(uint32_t* arg0, uint32_t arg1) __asm__("Auto_00182e48");
extern "C" uint32_t* Auto_00182e48(uint32_t* arg0, uint32_t arg1) {
uint8_t* self = (uint8_t*)FUN_002378d8(arg0, arg1);
*(uint32_t*)self = *(const uint32_t*)0x00182EDCu;
uint8_t temp[12];
uint8_t* base = *(uint8_t**)0x00182EFCu;
void* constructed = FUN_00236e78((void*)temp, (const void*)0x00182EE0u);
*(uint16_t*)(self + 0x2Cu) = (uint16_t)FUN_001d1100(constructed, (*(uint32_t*)(base + 0x18)) & 0xffu);
FUN_00236f84((void*)temp);
constructed = FUN_00236e78((void*)temp, (const void*)0x00182F00u);
*(uint16_t*)(self + 0x2Eu) = (uint16_t)FUN_001d1100(constructed, (*(uint32_t*)(base + 0x18)) & 0xffu);
FUN_00236f84((void*)temp);
constructed = FUN_00236e78((void*)temp, (const void*)0x00182F18u);
*(uint16_t*)(self + 0x30u) = (uint16_t)FUN_001d1100(constructed, (*(uint32_t*)(base + 0x18)) & 0xffu);
FUN_00236f84((void*)temp);
return (uint32_t*)self;
}
