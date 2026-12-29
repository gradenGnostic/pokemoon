// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t DAT_00440bf0;
extern uint32_t DAT_00440bf4;
extern uint32_t DAT_00440bf8;
void FUN_002fe954(void* arg0, uint32_t arg1);
void FUN_00100f1c(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3);
uint32_t* FUN_0030181c(uint32_t* arg0);
extern "C" uint32_t* Auto_00440bb4(uint32_t* arg0) __asm__("Auto_00440bb4");
extern "C" uint32_t* Auto_00440bb4(uint32_t* arg0) {
((uint32_t*)arg0)[0] = DAT_00440bf0;
FUN_002fe954((void*)((uint8_t*)arg0 + 8), DAT_00440bf4);
FUN_00100f1c((void*)((uint8_t*)arg0 + 8), DAT_00440bf8, 0x200u, 0x32u);
return FUN_0030181c(arg0);
}
