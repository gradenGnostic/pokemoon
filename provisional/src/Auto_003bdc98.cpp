// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_00358090(void*);
void* FUN_00341EBC(void);
void FUN_0033EFB0(void*, void*);
void FUN_001074BC(uint32_t, uint32_t, uint32_t);
extern uint8_t* DAT_003BDD5C;
extern "C" uint8_t* Auto_003bdc98(uint8_t* arg0, uint32_t arg1) __asm__("Auto_003bdc98");
extern "C" uint8_t* Auto_003bdc98(uint8_t* arg0, uint32_t arg1) {
uint8_t* self = arg0;
void* p = *(void**)(self + 0x14);
if (p != 0) { FUN_00358090(p); *(void**)(self + 0x14) = 0; }
p = *(void**)(self + 0x10);
if (p != 0) { (*(void (**)(void*))(*(uint32_t*)p + 8))(p); *(void**)(self + 0x10) = 0; }
p = *(void**)(self + 0x18);
if (p != 0) { (*(void (**)(void*))(*(uint32_t*)p + 4))(p); *(void**)(self + 0x18) = 0; }
uint8_t buf[32];
*(uint32_t*)(buf + 0) = 0;
*(uint32_t*)(buf + 4) = 0x19;
*(uint8_t*)(buf + 8) = 0x10;
*(uint32_t*)(buf + 0x0c) = 0;
*(uint8_t*)(buf + 0x10) = 1;
*(uint32_t*)(buf + 0x14) = 0;
*(uint32_t*)(buf + 0x18) = 0;
{ void* r = FUN_00341EBC(); FUN_0033EFB0(r, buf); }
if (DAT_003BDD5C == 0) { FUN_001074BC(0, 0, 0); }
DAT_003BDD5C = 0;
return self;
}
