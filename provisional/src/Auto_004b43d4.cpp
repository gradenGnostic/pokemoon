// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_0024128c(void* arg0, void* arg1);
void FUN_00550010(void* arg0, void* arg1, void* arg2, uint32_t arg3, void* arg4, float arg5, float arg6);
void* FUN_00241324(void* arg0);
extern "C" void* Auto_004b43d4(void* arg0, uint8_t* arg1, void* arg2, uint32_t arg3, void* arg4, float arg5, float arg6) __asm__("Auto_004b43d4");
extern "C" void* Auto_004b43d4(void* arg0, uint8_t* arg1, void* arg2, uint32_t arg3, void* arg4, float arg5, float arg6) {
uint8_t buf[28];
void* r = FUN_0024128c((void*)(buf + 12), arg4);
FUN_00550010(arg0, (void*)(arg1 - 0x5c), arg2, arg3, r, arg5, arg6);
return FUN_00241324((void*)(buf + 12));
}
