// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_005215d4(uint32_t arg0, uint32_t arg1) __asm__("mwmomoflexDemuxerInitialize");
extern "C" void Auto_005215d4(uint32_t arg0, uint32_t arg1) {
uint32_t base = *(uint32_t*)0x005215FCu;
*(uint32_t*)(base + 0u) = arg0;
*(uint32_t*)(base + 4u) = arg1;
}
