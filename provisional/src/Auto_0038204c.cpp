// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void FUN_0033efb0(uint32_t arg0, void* arg1);
extern "C" void Auto_0038204c(void* arg0) __asm__("Auto_0038204c");
extern "C" void Auto_0038204c(void* arg0) {
uint8_t buf[28];
*(uint32_t*)(buf + 0) = 0;
*(uint32_t*)(buf + 4) = 0x5c;
*(uint8_t*)(buf + 8) = 0x10;
*(uint32_t*)(buf + 12) = 0;
*(uint8_t*)(buf + 16) = 1;
*(uint32_t*)(buf + 20) = 0;
*(uint32_t*)(buf + 24) = 0;
FUN_0033efb0(*(uint32_t*)((uint8_t*)arg0 + 8), buf);
*(uint32_t*)((uint8_t*)arg0 + 8) = 0;
}
