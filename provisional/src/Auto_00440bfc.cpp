// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t DAT_00440c34;
extern uint32_t DAT_00440c38;
extern uint32_t DAT_00440c3c;
void FUN_002fe954(void* arg0, uint32_t arg1);
void FUN_00100f1c(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3);
extern "C" uint32_t* Auto_00440bfc(uint32_t* arg0) __asm__("Auto_00440bfc");
extern "C" uint32_t* Auto_00440bfc(uint32_t* arg0) {
((uint32_t*)arg0)[0] = DAT_00440c34;
FUN_002fe954((void*)((uint8_t*)arg0 + 8), DAT_00440c38);
FUN_00100f1c((void*)((uint8_t*)arg0 + 8), DAT_00440c3c, 0x200u, 0x32u);
return arg0;
}
