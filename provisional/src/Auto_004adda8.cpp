// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_01ff83c(int32_t, uint32_t*, uint32_t*, uint32_t*, uint32_t*);
extern "C" void Auto_004adda8(int32_t arg0, uint32_t* arg1, uint32_t arg2, uint32_t arg3) __asm__("Auto_004adda8");
extern "C" void Auto_004adda8(int32_t arg0, uint32_t* arg1, uint32_t arg2, uint32_t arg3) {
uint8_t frame[40] = {0};
*(uint32_t*)(frame + 12) = arg2;
*(uint32_t*)(frame + 16) = arg3;
FUN_01ff83c(arg0 + 8, arg1, (uint32_t*)(frame + 12), (uint32_t*)(frame + 24), (uint32_t*)(frame + 32));
}
