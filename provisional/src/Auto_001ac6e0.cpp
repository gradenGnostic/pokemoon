// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_00236ed4(void* arg0, void* arg1);
void* FUN_001ba740(void* arg0, void* arg1);
void FUN_00236f84(void* arg0);
extern uint32_t DAT_001AC74C;
extern uint32_t DAT_001AC750;
extern "C" void* Auto_001ac6e0(void* arg0, uint32_t arg1) __asm__("Auto_001ac6e0");
extern "C" void* Auto_001ac6e0(void* arg0, uint32_t arg1) {
uint8_t spbuf[12];
void* v = FUN_00236ed4((void*)spbuf, (void*)(uintptr_t)DAT_001AC74C);
uint8_t* r = (uint8_t*)FUN_001ba740(arg0, v);
FUN_00236f84((void*)spbuf);
*(uint16_t*)(r + 0x20) = 0;
*(uint32_t*)(r + 0x28) = 0;
*(uint32_t*)(r + 0x2c) = arg1;
*(uint32_t*)(r + 0x30) = 0;
*(uint32_t*)(r + 0x24) = 0;
r[0x34] = 0;
*(uint32_t*)(r + 0x38) = 0;
*(uint32_t*)(r + 0x00) = DAT_001AC750;
*(uint32_t*)(r + 0x3c) = 0;
return (void*)r;
}
