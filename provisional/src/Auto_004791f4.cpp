// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t FUN_00479224(void *arg0, uint32_t arg1, uint32_t arg2);
extern uint32_t DAT_0047920c;
extern "C" uint32_t Auto_004791f4(void* arg0) __asm__("Auto_004791f4");
extern "C" uint32_t Auto_004791f4(void* arg0) {
return FUN_00479224(arg0, DAT_0047920c, 0) & 0xffU;
}
