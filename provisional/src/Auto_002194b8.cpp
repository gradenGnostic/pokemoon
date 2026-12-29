// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void FUN_001fd27c(void*, uint32_t*, uint32_t*, uint32_t, uint32_t, void*);
extern "C" void Auto_002194b8(void* arg0, uint32_t* arg1, uint32_t* arg2, uint32_t arg3, uint32_t arg4) __asm__("Auto_002194b8");
extern "C" void Auto_002194b8(void* arg0, uint32_t* arg1, uint32_t* arg2, uint32_t arg3, uint32_t arg4) {
void* __tmp; FUN_001fd27c((void*)((uint8_t*)arg0 + 0x18), arg1, arg2, arg3, arg4, &__tmp);
}
