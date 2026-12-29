// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* g_20bde0_lit1;
extern void* g_20bde0_lit2;
void* FUN_001e82e4(void* arg0, int32_t arg1);
void FUN_00214ad8(uint8_t* arg0, void* arg1);
void FUN_00100050(void* arg0, void* arg1, uint32_t arg2, uint32_t arg3);
void FUN_00100f1c(void* arg0, void* arg1, uint32_t arg2, uint32_t arg3);
extern "C" void Auto_0020bde0(uint8_t* arg0, uint8_t* arg1) __asm__("Auto_0020bde0");
extern "C" void Auto_0020bde0(uint8_t* arg0, uint8_t* arg1) {
uint8_t buf[32];
void* r = FUN_001e82e4((void*)arg1, 0);
if (r != 0) {
  FUN_00214ad8(arg0, r);
  return;
}
FUN_00100050(buf, g_20bde0_lit1, 0x20, 1);
FUN_00214ad8(arg0, buf);
(void)*(uint8_t*)(arg0 + 4);
FUN_00100f1c(buf, g_20bde0_lit2, 0x20, 1);
return;
}
