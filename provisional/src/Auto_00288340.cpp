// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t FUN_001001fc(uint32_t, uint32_t, uint32_t, const void*);
extern "C" uint32_t Auto_00288340(uint32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) __asm__("Auto_00288340");
extern "C" uint32_t Auto_00288340(uint32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) {
uint32_t ip = arg2 + 1;
if (arg1 > ip) arg1 = ip;
return FUN_001001fc(arg0, arg1, arg3, (const void*)(&arg3 + 1));
}
