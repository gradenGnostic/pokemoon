// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_0025859c(void* arg0, void* arg1);
void FUN_002583c8(uint32_t arg0, uint32_t arg1, void* arg2);
extern uint8_t* PTR_00250CFC;
extern uint8_t* PTR_00250D00;
extern uint8_t* PTR_00250D04;
extern uint8_t* PTR_00250D08;
extern uint8_t* PTR_00250D0C;
extern uint32_t DAT_00250D1C;
extern "C" uint8_t* Auto_00250c8c() __asm__("Auto_00250c8c");
extern "C" uint8_t* Auto_00250c8c() {
uint8_t* r0 = (uint8_t*)FUN_0025859c((void*)0, (void*)PTR_00250CFC);
if (r0 == 0) return PTR_00250D00;
uint8_t* r4 = PTR_00250D04;
if (*r4 != 0) return PTR_00250D08;
void* tmp[3];
tmp[0] = (void*)(uintptr_t)DAT_00250D1C;
tmp[1] = (void*)PTR_00250D0C;
FUN_002583c8(3, 0, (void*)tmp);
*r4 = 1;
return (uint8_t*)0;
}
