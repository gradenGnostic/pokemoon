// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t DAT_0017ac4c;
void FUN_0017a8f0(void*, void*, uint32_t, uint32_t);
extern "C" void Auto_0017ac28(void* arg0, uint32_t arg1) __asm__("Auto_0017ac28");
extern "C" void Auto_0017ac28(void* arg0, uint32_t arg1) {
uint32_t buf[3];
FUN_0017a8f0(buf, arg0, DAT_0017ac4c, arg1);
}
