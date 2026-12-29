// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* g_unknown_ptr;
extern void FUN_0016bb9c(void*);
extern "C" uint32_t Auto_004b1bc4(uint8_t* arg0) __asm__("Auto_004b1bc4");
extern "C" uint32_t Auto_004b1bc4(uint8_t* arg0) {
if (arg0[4] != 0) { FUN_0016bb9c(g_unknown_ptr); arg0[4] = 0; } return 0;
}
