// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_003a84c8(uint32_t arg0, void* arg1);
extern "C" void Auto_003a8c58(uint32_t arg0, uint32_t arg1) __asm__("Auto_003a8c58");
extern "C" void Auto_003a8c58(uint32_t arg0, uint32_t arg1) {
uint32_t buf[7] = {0};
buf[2] = arg1;
((uint8_t*)buf)[0x18] = 1;
((uint8_t*)buf)[0] = 1;
FUN_003a84c8(arg0, (void*)buf);
}
