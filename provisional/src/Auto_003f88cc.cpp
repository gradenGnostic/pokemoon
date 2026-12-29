// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t DAT_003f892c;
extern uint32_t DAT_003f8930;
void FUN_003f8618(void*);
void* FUN_00174bfc(void*);
void* FUN_00175f7c(void*);
void FUN_001074bc(uint32_t, uint32_t, uint32_t);
extern "C" uint8_t* Auto_003f88cc(uint8_t* arg0) __asm__("Auto_003f88cc");
extern "C" uint8_t* Auto_003f88cc(uint8_t* arg0) {
uint8_t* p = arg0;
FUN_003f8618(p);
*(int32_t*)(p + 0x1b0) = -1;
*(uint32_t*)(p + 0x13c) = DAT_003f892c;
uint8_t* r4 = p + 0x13c;
FUN_00174bfc(r4);
uint8_t* r0 = (uint8_t*)FUN_00175f7c(r4);
r4 = r0 - 0x13c;
uint32_t* gptr = (uint32_t*)(uintptr_t)DAT_003f8930;
if (*gptr == 0) {
    FUN_001074bc(0, 0, 0);
}
*gptr = 0;
return r4;
}
