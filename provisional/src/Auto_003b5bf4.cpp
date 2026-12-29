// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_003b64a8(void* arg0);
void FUN_003b079c(void* arg0);
void FUN_003b03f0(void* arg0);
extern "C" void* Auto_003b5bf4(void* arg0) __asm__("Auto_003b5bf4");
extern "C" void* Auto_003b5bf4(void* arg0) {
uint8_t* p = (uint8_t*)arg0;
*(uint32_t*)(p + 0x00) = 0;
p[0x04] = 2;
*(uint32_t*)(p + 0x08) = 0;
*(uint32_t*)(p + 0x0c) = 0;
*(uint32_t*)(p + 0x10) = 0;
*(uint32_t*)(p + 0x14) = 0;
FUN_003b64a8(p + 0x18);
*(uint32_t*)(p + 0x20) = 0;
*(uint32_t*)(p + 0x24) = 0;
*(uint32_t*)(p + 0x28) = 0;
FUN_003b079c(p + 0x2c);
*(uint32_t*)(p + 0x34) = 0;
*(uint32_t*)(p + 0x38) = 0;
*(uint32_t*)(p + 0x3c) = 0;
FUN_003b03f0(p + 0x40);
return arg0;
}
