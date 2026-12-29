// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t DAT_001a156c;
extern uint32_t DAT_001a1570;
void* FUN_00236ed4(void*, void*);
void* FUN_001ba740(void*, void*);
void FUN_00236f84(void*);
extern "C" uint32_t* Auto_001a14fc(uint32_t* arg0, uint32_t arg1) __asm__("Auto_001a14fc");
extern "C" uint32_t* Auto_001a14fc(uint32_t* arg0, uint32_t arg1) {
uint8_t sp[12];
void* tmp = FUN_00236ed4(sp, (void*)(uintptr_t)DAT_001a156c);
uint32_t* r4 = (uint32_t*)FUN_001ba740(arg0, tmp);
FUN_00236f84(sp);
*(uint16_t*)((uint8_t*)r4 + 0x20) = 0;
*(uint32_t*)((uint8_t*)r4 + 0x28) = 0;
*(uint32_t*)((uint8_t*)r4 + 0x2c) = arg1;
*(uint32_t*)((uint8_t*)r4 + 0x30) = 0;
*(uint32_t*)((uint8_t*)r4 + 0x24) = 0;
*(uint8_t*)((uint8_t*)r4 + 0x34) = 0;
*(uint32_t*)((uint8_t*)r4 + 0x38) = 0;
*r4 = DAT_001a1570;
*(uint32_t*)((uint8_t*)r4 + 0x3c) = 0;
*(uint32_t*)((uint8_t*)r4 + 0x40) = 0;
return r4;
}
