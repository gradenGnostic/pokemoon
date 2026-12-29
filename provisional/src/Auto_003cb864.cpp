// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_003ded8c(void*);
void FUN_003de8c8(void*, uint32_t);
void FUN_00357688(void);
extern "C" void Auto_003cb864(uint32_t arg0, uint32_t arg1, uint32_t arg2) __asm__("Auto_003cb864");
extern "C" void Auto_003cb864(uint32_t arg0, uint32_t arg1, uint32_t arg2) {
uint8_t tmp[12];
FUN_003ded8c(tmp);
FUN_003de8c8(tmp, arg2);
FUN_00357688();
}
