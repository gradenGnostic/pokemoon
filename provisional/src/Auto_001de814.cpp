// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_0021b370(uint8_t* arg0, int32_t* arg1, uint32_t* arg2, int32_t arg3, int32_t* arg4);
extern "C" void Auto_001de814(uint8_t* arg0, int32_t* arg1, uint32_t arg2, int32_t arg3) __asm__("Auto_001de814");
extern "C" void Auto_001de814(uint8_t* arg0, int32_t* arg1, uint32_t arg2, int32_t arg3) {
FUN_0021b370(arg0 + 0x10, arg1, &arg2, arg3, (int32_t*)((uint8_t*)&arg3 + 8));
}
