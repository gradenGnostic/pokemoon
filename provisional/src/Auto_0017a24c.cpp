// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_001a5630(void*, int32_t);
void FUN_001a540c(void*, int32_t*, uint8_t);
void FUN_001a5654(void*);
extern "C" void Auto_0017a24c(uint32_t arg0, int32_t* arg1, int32_t arg2, uint8_t arg3) __asm__("Auto_0017a24c");
extern "C" void Auto_0017a24c(uint32_t arg0, int32_t* arg1, int32_t arg2, uint8_t arg3) {
(void)arg0;
uint8_t buf[0x24];
FUN_001a5630(buf, arg2);
FUN_001a540c(buf, arg1, arg3);
FUN_001a5654(buf);
}
