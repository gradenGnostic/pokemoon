// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_00108a70(uint8_t* arg0, uint32_t arg1);
void FUN_00358ef8(uint8_t* arg0);
void FUN_00358de8(void);
uint32_t FUN_00358e40(uint32_t arg0, uint8_t* arg1, uint32_t arg2);
extern "C" void Auto_00408740(uint32_t* arg0) __asm__("Auto_00408740");
extern "C" void Auto_00408740(uint32_t* arg0) {
uint32_t v1;
uint8_t* v0;
v0 = (uint8_t*)(*arg0);
FUN_00108a70(v0 + 0x10, 0xb8);
v0 = (uint8_t*)(*arg0);
v0[3] = 0;
FUN_00358ef8((uint8_t*)&v1);
FUN_00358de8();
v0 = (uint8_t*)(*arg0);
*(uint16_t*)v0 = (uint16_t)FUN_00358e40(0, v0 + 2, 0xc6);
return;
}
