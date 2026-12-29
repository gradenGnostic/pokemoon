// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t FUN_00479224(void *arg0, uint32_t arg1, uint32_t arg2);
extern uint32_t DAT_00479604;
extern "C" uint32_t Auto_004795ec(void* arg0) __asm__("Auto_004795ec");
extern "C" uint32_t Auto_004795ec(void* arg0) {
return FUN_00479224(arg0, DAT_00479604, 0) & 0xffffU;
}
