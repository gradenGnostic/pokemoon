// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_003ded8c(void*);
void FUN_003deb70(void*, int32_t);
void FUN_00357688(void);
extern "C" void Auto_003cb8ac(uint32_t arg0, int32_t arg1) __asm__("Auto_003cb8ac");
extern "C" void Auto_003cb8ac(uint32_t arg0, int32_t arg1) {
uint8_t tmp[12];
FUN_003ded8c(tmp);
FUN_003deb70(tmp, arg1);
FUN_00357688();
}
