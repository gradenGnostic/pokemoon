// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern float DAT_002c2e30;
extern float DAT_002c2e34;
void FUN_002b3c94(void*);
extern "C" void* Auto_002c2dfc(void* arg0) __asm__("Auto_002c2dfc");
extern "C" void* Auto_002c2dfc(void* arg0) {
FUN_002b3c94(arg0);
*(uint32_t*)((uint8_t*)arg0 + 0x10) = 0;
*(float*)((uint8_t*)arg0 + 0x14) = DAT_002c2e30;
*(float*)((uint8_t*)arg0 + 0x18) = DAT_002c2e34;
*(uint8_t*)((uint8_t*)arg0 + 0x1c) = 0;
*(uint8_t*)((uint8_t*)arg0 + 0x1d) = 0;
return arg0;
}
