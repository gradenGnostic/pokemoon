// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_003ecb1c(void*);
extern float DAT_003ec9d4;
extern float DAT_003ec9d8;
extern "C" void Auto_003ec9c0(void* arg0, int32_t arg1) __asm__("Auto_003ec9c0");
extern "C" void Auto_003ec9c0(void* arg0, int32_t arg1) {
float s0 = (arg1 == 0) ? DAT_003ec9d4 : DAT_003ec9d8; *(float*)((uint8_t*)arg0 + 0x28) = s0; FUN_003ecb1c(arg0);
}
