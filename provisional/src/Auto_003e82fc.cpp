// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_002f16c8(void* arg0);
void FUN_003e8318(void* arg0, uint32_t arg1);
extern "C" void Auto_003e82fc(void* arg0) __asm__("Auto_003e82fc");
extern "C" void Auto_003e82fc(void* arg0) {
FUN_002f16c8(arg0);
FUN_003e8318((uint8_t*)arg0 + 0x4c, 0);
return;
}
