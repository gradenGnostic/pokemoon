// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_00117624(void*, uint32_t, uint32_t);
void FUN_00104db8(uint32_t, uint32_t, uint32_t);
void FUN_00172ee8(uint32_t*);
void FUN_00173e18(void);
extern "C" void Auto_00258cb8(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) __asm__("Auto_00258cb8");
extern "C" void Auto_00258cb8(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) {
uint8_t* p = (uint8_t*)arg0;
FUN_00117624(arg0, 0x200, 0xff);
p[0] = 7;
p[1] = 0;
uint32_t c0 = *(const uint32_t*)(uintptr_t)0x00258D24;
*(uint16_t*)(p + 4) = (uint16_t)c0;
uint32_t c1 = *(const uint32_t*)(uintptr_t)0x00258D28;
*(uint32_t*)(p + 0x10) = c1;
p[0x1c] = 3;
p[0x1d] = 2;
FUN_00104db8(c0, 2, 3);
uint32_t t = arg3;
FUN_00172ee8(&t);
p[0x1e] = (uint8_t)(t >> 24);
p[0x1f] = (uint8_t)(t >> 16);
FUN_00173e18();
}
