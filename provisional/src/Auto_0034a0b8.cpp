// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_0010e7b4(void *arg0, const void *arg1, uint32_t arg2);
extern "C" void Auto_0034a0b8(void* arg0, void* arg1, const void* arg2, uint32_t arg3) __asm__("Auto_0034a0b8");
extern "C" void Auto_0034a0b8(void* arg0, void* arg1, const void* arg2, uint32_t arg3) {
void *l_ptr = *(void **)arg1;
FUN_0010e7b4(l_ptr, arg2, arg3 * 4u);
*(uint8_t **)arg1 = (uint8_t *)l_ptr + (arg3 * 4u);
}
