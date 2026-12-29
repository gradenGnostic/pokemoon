// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_003a84c8(uint32_t arg0, void* arg1);
extern "C" void Auto_003a8b6c(uint32_t arg0, uint32_t arg1) __asm__("Auto_003a8b6c");
extern "C" void Auto_003a8b6c(uint32_t arg0, uint32_t arg1) {
uint32_t buf[7] = {0};
buf[3] = arg1;
((uint8_t*)buf)[0x18] = 1;
((uint8_t*)buf)[0] = 0;
FUN_003a84c8(arg0, (void*)buf);
}
