// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* DAT_00436378;
extern uint32_t DAT_0043637C;
void FUN_00100f1c(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3);
void* FUN_00410e84(void* arg0);
extern "C" void* Auto_00436344(void* arg0) __asm__("Auto_00436344");
extern "C" void* Auto_00436344(void* arg0) {
uint8_t* self = (uint8_t*)arg0;
*(void**)self = DAT_00436378;
FUN_00100f1c(self + 0x1254, DAT_0043637C, 4u, 6u);
return FUN_00410e84(self);
}
