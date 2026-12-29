// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t FUN_004867ac(uint32_t arg0, void* arg1);
extern "C" int32_t Auto_00486d18(uint32_t arg0, uint32_t arg1, int32_t arg2) __asm__("Auto_00486d18");
extern "C" int32_t Auto_00486d18(uint32_t arg0, uint32_t arg1, int32_t arg2) {
uint32_t buf[9];
int32_t r = 0;
(void)arg0;
if (FUN_004867ac(arg1, (void*)buf) != 0) r = (int32_t)buf[2];
return r * arg2;
}
