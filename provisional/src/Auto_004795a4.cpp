// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_0017b204(void *arg0);
extern "C" uint32_t Auto_004795a4(void* arg0) __asm__("Auto_004795a4");
extern "C" uint32_t Auto_004795a4(void* arg0) {
if (*(uint8_t *)((uint8_t *)arg0 + 0x65) == 0) FUN_0017b204(arg0);
return *(uint32_t *)((uint8_t *)arg0 + 0x60);
}
