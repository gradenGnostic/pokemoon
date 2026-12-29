// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_001e82e4(void*, uint32_t);
void FUN_00231e5c(void*, void*);
void FUN_00100050(void*, void*, uint32_t, uint32_t);
void FUN_00100f1c(void*, void*, uint32_t, uint32_t);
extern uint8_t DAT_0020ab60[];
extern uint8_t DAT_0020ab64[];
extern "C" void Auto_0020aaec(void* arg0, void* arg1) __asm__("Auto_0020aaec");
extern "C" void Auto_0020aaec(void* arg0, void* arg1) {
void* r = FUN_001e82e4(arg1, 0);
if (r != 0) {
  FUN_00231e5c(arg0, r);
  return;
}
uint8_t buf[112];
FUN_00100050((void*)buf, (void*)DAT_0020ab60, 0x70u, 1u);
FUN_00231e5c(arg0, (void*)buf);
(void)*(uint8_t*)((uint8_t*)arg0 + 4);
FUN_00100f1c((void*)buf, (void*)DAT_0020ab64, 0x70u, 1u);
}
