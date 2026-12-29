// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t DAT_0029db68;
void FUN_0029c340(void* arg0, void* arg1, int32_t arg2, void* arg3, uint32_t arg4, uint32_t arg5);
extern "C" void* Auto_0029db24(void* arg0, void* arg1, int32_t arg2, void* arg3, uint32_t arg4, uint32_t arg5) __asm__("Auto_0029db24");
extern "C" void* Auto_0029db24(void* arg0, void* arg1, int32_t arg2, void* arg3, uint32_t arg4, uint32_t arg5) {
uint8_t* p = (uint8_t*)arg0;
*(uint32_t*)p = DAT_0029db68;
*(uint8_t*)(p + 0x30) = 0;
*(uint8_t*)(p + 0x31) = 0;
*(uint32_t*)(p + 0x34) = 0;
FUN_0029c340(arg0, arg1, arg2, arg3, arg4, arg5);
return arg0;
}
