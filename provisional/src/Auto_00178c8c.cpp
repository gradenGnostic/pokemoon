// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* FUN_00177d38(void* arg0);
extern "C" void* Auto_00178c8c(void* arg0, uint32_t arg1) __asm__("Auto_00178c8c");
extern "C" void* Auto_00178c8c(void* arg0, uint32_t arg1) {
uint8_t* base = (uint8_t*)arg0;
*(uint32_t*)(base + 0x00) = arg1;
*(uint32_t*)(base + 0x04) = 0xFFFFFFFFu;
FUN_00177d38((void*)(base + 0x0c));
*(uint8_t*)(base + 0x30) = 1;
*(uint32_t*)(base + 0x38) = 0xFFFFFFFFu;
*(uint32_t*)(base + 0x3c) = 0xFFFFFFFFu;
return (void*)base;
}
