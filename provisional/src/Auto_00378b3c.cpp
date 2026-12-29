// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void sub_1048b4(uint32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3);
extern "C" void Auto_00378b3c(uint32_t arg0, uint32_t* arg1, uint32_t arg2, uint32_t arg3) __asm__("Auto_00378b3c");
extern "C" void Auto_00378b3c(uint32_t arg0, uint32_t* arg1, uint32_t arg2, uint32_t arg3) {
sub_1048b4(arg1[2], arg1[3], arg1[1], arg3);
}
