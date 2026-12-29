// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_00108a70(void*, uint32_t);
extern "C" void Auto_00288018(void* arg0, uint32_t arg1) __asm__("Auto_00288018");
extern "C" void Auto_00288018(void* arg0, uint32_t arg1) {
uint32_t old_size = *(uint32_t*)((uint8_t*)arg0 + 4);
uint32_t m = arg1 - 1;
uint32_t new_size = (old_size + m) & ~m;
uint32_t base32 = *(uint32_t*)((uint8_t*)arg0 + 0);
FUN_00108a70((void*)((uintptr_t)base32 + old_size), new_size - old_size);
*(uint32_t*)((uint8_t*)arg0 + 4) = new_size;
}
