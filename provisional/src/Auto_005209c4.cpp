// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_005209c4(uint32_t arg0, uint32_t arg1) __asm__("mwmofilterDeblockerInitialize");
extern "C" void Auto_005209c4(uint32_t arg0, uint32_t arg1) {
uint32_t base = *(uint32_t*)0x005209ECu;
*(uint32_t*)(base + 0u) = arg0;
*(uint32_t*)(base + 4u) = arg1;
}
