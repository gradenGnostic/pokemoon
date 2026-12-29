// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t DAT_001d1ce8;
extern uint32_t DAT_001d1cec;
void FUN_001cad2c(void*, void*);
void FUN_001cae38(uint8_t*, uint8_t*);
void FUN_001caf28(void*, void*);
void* FUN_00240c90(void*, void*);
void FUN_00240ce4(void*, void*);
extern "C" void Auto_001d1bf8(uint8_t* arg0, uint8_t* arg1) __asm__("Auto_001d1bf8");
extern "C" void Auto_001d1bf8(uint8_t* arg0, uint8_t* arg1) {
uint8_t* r4 = arg1;
uint16_t a = *(uint16_t*)(arg0 + 0x32);
uint16_t b = *(uint16_t*)(arg1 + 0x32);
int fallback = 0;
if (b == a) {
  FUN_001cad2c(*(void**)(arg1 + 0x14), arg1);
} else if (b == *(uint16_t*)(arg0 + 0x34)) {
  FUN_001cae38(*(uint8_t**)(arg1 + 0x14), arg1);
} else if (b == *(uint16_t*)(arg0 + 0x36)) {
  FUN_001caf28(*(void**)(arg1 + 0x14), arg1);
} else {
  fallback = 1;
}
uint32_t sp[5];
sp[3] = fallback ? DAT_001d1cec : DAT_001d1ce8;
void* r = FUN_00240c90(sp, sp + 3);
FUN_00240ce4(arg1 + 0x40, r);
}
