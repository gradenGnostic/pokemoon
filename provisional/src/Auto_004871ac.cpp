// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t FUN_00489da4(uint32_t*, uint32_t*, uint32_t, uint32_t);
extern "C" uint32_t Auto_004871ac(uint32_t* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) __asm__("Auto_004871ac");
extern "C" uint32_t Auto_004871ac(uint32_t* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) {
uint32_t local = 0u;
uint32_t status = FUN_00489da4(arg0, &local, 2u, arg3);
if (status == 0u) return 0u;
return (local >> 16) & 0xFFu;
}
