// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_00108b84(void* dst, const void* src, uint32_t n);
void FUN_00557338(void* arg0, uint32_t* arg1, uint32_t arg2, int32_t arg3);
extern "C" uint8_t* Auto_0058942c(uint8_t* arg0, uint32_t* arg1, uint32_t arg2, int32_t arg3) __asm__("Auto_0058942c");
extern "C" uint8_t* Auto_0058942c(uint8_t* arg0, uint32_t* arg1, uint32_t arg2, int32_t arg3) {
uint8_t buf[72];
FUN_00108b84((void*)buf, (const void*)arg0, 0x48U);
FUN_00557338((void*)buf, arg1, arg2, arg3);
return buf;
}
