// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t DAT_003cc41c;
void FUN_003c8924(void* arg0);
extern "C" void* Auto_003cc3b8(void* arg0) __asm__("Auto_003cc3b8");
extern "C" void* Auto_003cc3b8(void* arg0) {
uint8_t* p = (uint8_t*)arg0;
uint32_t base = DAT_003cc41c;
*(uint32_t*)(p + 8) = 0;
*(uint32_t*)(p + 0x0c) = 0;
p[0x10] = 0;
*(uint32_t*)(p + 0x14) = 0;
*(uint32_t*)(p + 0) = base;
*(uint32_t*)(p + 0x18) = base + 0x38;
*(uint32_t*)(p + 0x1c) = base + 0x78;
*(uint32_t*)(p + 0x20) = 0;
*(uint32_t*)(p + 0x34) = 0;
p[0x38] = 0;
*(uint32_t*)(p + 0x24) = 0;
*(uint32_t*)(p + 0x28) = 0;
*(uint32_t*)(p + 0x2c) = 0;
*(uint32_t*)(p + 0x30) = 0;
FUN_003c8924(p + 0x18);
*(uint32_t*)(p + 0x3c) = 0;
return arg0;
}
