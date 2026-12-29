// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_002fe954(void*, uint32_t);
void FUN_001048b4(void);
extern "C" void Auto_003d3360() __asm__("Auto_003d3360");
extern "C" void Auto_003d3360() {
uint8_t buf[0x730];
FUN_002fe954(buf, *(uint32_t*)(uintptr_t)0x3d33d8);
FUN_001048b4();
}
