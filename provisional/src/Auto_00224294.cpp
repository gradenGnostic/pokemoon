// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_002300ac(void* arg0, uint32_t arg1, const uint32_t* arg2);
void* FUN_00232050(void);
void* FUN_001e12d4(void* arg0, void* arg1);
void FUN_0017c1c0(void* arg0, uint32_t arg1, void* arg2, uint32_t arg3);
extern "C" void Auto_00224294(void* arg0, uint32_t arg1, const uint32_t* arg2) __asm__("Auto_00224294");
extern "C" void Auto_00224294(void* arg0, uint32_t arg1, const uint32_t* arg2) {
uint32_t buf[3];
FUN_002300ac(arg0, arg1, arg2);
void *tmp = FUN_00232050();
void *p = FUN_001e12d4(*(void**)((uint8_t*)tmp + 0x10), *(void**)((uint8_t*)arg0 + 0x68));
if (p != (void*)0) {
  buf[0] = arg2[0];
  buf[1] = arg2[1];
  buf[2] = arg2[2];
  FUN_0017c1c0(p, arg1, buf, 1);
}
return;
}
