// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* helper_0x14726c(uint32_t*);
extern "C" void* Auto_005399a0(uint32_t* arg0, uint32_t* arg1, uint32_t* arg2) __asm__("Auto_005399a0");
extern "C" void* Auto_005399a0(uint32_t* arg0, uint32_t* arg1, uint32_t* arg2) {
void* r = helper_0x14726c(arg0); arg1[3] = arg0[3]; return r;
}
