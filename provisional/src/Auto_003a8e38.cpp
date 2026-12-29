// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_003a84c8(int32_t, uint8_t*);
extern "C" void Auto_003a8e38(int32_t arg0) __asm__("Auto_003a8e38");
extern "C" void Auto_003a8e38(int32_t arg0) {
uint8_t buf[28] = {0};
buf[0] = 2;
buf[0x18] = 1;
buf[0x19] = 0;
FUN_003a84c8(arg0, buf);
}
