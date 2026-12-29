// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_001076a8(void* arg0);
void FUN_002aca90(void* arg0);
uint32_t FUN_003ac64c(uint32_t arg0, void* arg1, void* arg2, void* arg3);
void FUN_00107730(void* arg0);
extern "C" uint32_t Auto_003aaab8(void* arg0) __asm__("Auto_003aaab8");
extern "C" uint32_t Auto_003aaab8(void* arg0) {
if (*(uint32_t*)arg0 == 0) return 1;
uint8_t buf[0xb4];
uint8_t* self = (uint8_t*)arg0;
FUN_001076a8(self + 0x1c);
*(uint32_t*)(buf + 0xa8) = 0;
*(uint32_t*)(buf + 0xac) = 0;
FUN_002aca90(buf);
uint32_t res = FUN_003ac64c(*(uint32_t*)(self + 0x10), buf + 0xa8, buf + 0xac, buf);
FUN_00107730(self + 0x1c);
return res;
}
