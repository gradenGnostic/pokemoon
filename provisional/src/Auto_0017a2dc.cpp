// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_001a5630(void*, int32_t);
void FUN_001a5514(void*, int32_t*);
void FUN_001a5654(void*);
extern "C" void Auto_0017a2dc(uint32_t arg0, int32_t* arg1, int32_t arg2) __asm__("Auto_0017a2dc");
extern "C" void Auto_0017a2dc(uint32_t arg0, int32_t* arg1, int32_t arg2) {
(void)arg0;
uint8_t buf[0x28];
FUN_001a5630(buf, arg2);
FUN_001a5514(buf, arg1);
FUN_001a5654(buf);
}
