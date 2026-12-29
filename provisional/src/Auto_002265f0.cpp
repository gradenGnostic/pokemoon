// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_00236d90(void*, void*, uint32_t, uint32_t);
extern "C" void Auto_002265f0(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) __asm__("Auto_002265f0");
extern "C" void Auto_002265f0(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) {
(void)arg2;
FUN_00236d90((void*)((uint8_t*)arg0 + 0x1c), (void*)0x226600, arg1, arg3);
}
