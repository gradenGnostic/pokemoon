// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_00104db8(uint32_t arg0);
void FUN_001729c8(void* arg0);
void FUN_00173e18(void);
extern "C" void Auto_00396258(uint32_t arg0, int32_t* arg1, int32_t* arg2, uint32_t arg3) __asm__("Auto_00396258");
extern "C" void Auto_00396258(uint32_t arg0, int32_t* arg1, int32_t* arg2, uint32_t arg3) {
int8_t buf[4];
FUN_00104db8(arg0);
FUN_001729c8(buf);
FUN_00173e18();
*arg1 = (int32_t)buf[0];
*arg2 = (int32_t)buf[1];
}
