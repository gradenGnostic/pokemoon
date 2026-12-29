// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_0035e864(uint32_t* arg0, int32_t arg1) __asm__("Auto_0035e864");
extern "C" void Auto_0035e864(uint32_t* arg0, int32_t arg1) {
uint32_t tmp[2];
((void (*)(uint32_t*, uint32_t*, int32_t))(uintptr_t)0x004789CCu)(tmp, arg0, arg1);
arg0[0] = tmp[0];
arg0[1] = tmp[1];
}
