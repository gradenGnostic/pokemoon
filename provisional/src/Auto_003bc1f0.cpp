// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
int32_t FUN_00100260(void*, const void*, uint32_t);
extern "C" void Auto_003bc1f0(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) __asm__("Auto_003bc1f0");
extern "C" void Auto_003bc1f0(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) {
uint8_t buf[4];
FUN_00100260(buf, (const void*)0x003BC224, arg1);
uint8_t* p = (uint8_t*)arg0;
p[12] = buf[0];
p[13] = buf[1];
p[14] = buf[2];
}
