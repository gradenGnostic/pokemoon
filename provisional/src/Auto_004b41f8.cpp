// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void sub_207950(void*, void*, uint32_t*, int32_t);
extern "C" void Auto_004b41f8(void* arg0, void* arg1, uint32_t arg2, uint32_t arg3, int32_t arg4) __asm__("Auto_004b41f8");
extern "C" void Auto_004b41f8(void* arg0, void* arg1, uint32_t arg2, uint32_t arg3, int32_t arg4) {
void* adjusted = (void*)((uintptr_t)arg0 - 0x44u);
uint32_t tmp[2];
tmp[0] = arg2;
tmp[1] = arg3;
sub_207950(adjusted, arg1, tmp, arg4);
}
