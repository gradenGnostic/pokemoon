// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
int32_t FUN_00242f0c(void*);
void FUN_00240c90(void*, void*);
void FUN_00242b3c(void);
extern void* DAT_002062D4;
extern void* DAT_002062D8;
extern "C" void Auto_00206258(uint32_t arg0, void* arg1, void* arg2, uint32_t arg3) __asm__("Auto_00206258");
extern "C" void Auto_00206258(uint32_t arg0, void* arg1, void* arg2, uint32_t arg3) {
uint32_t t = (uint32_t)FUN_00242f0c(arg1) & 0x0001FFFFu;
if (t == 0 || t > 0x36) {
uint8_t buf[0x14];
*(void**)(buf + 0x0c) = DAT_002062D4;
FUN_00240c90(buf, buf + 0x0c);
FUN_00242b3c();
} else {
void** table = (void**)DAT_002062D8;
void (*fp)(void*, void*) = (void(*)(void*, void*))table[t - 1];
if (fp != 0) fp(arg1, arg2);
}
}
