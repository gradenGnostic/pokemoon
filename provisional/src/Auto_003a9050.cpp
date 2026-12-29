// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_003a84c8(void* arg0, void* arg1);
extern "C" void Auto_003a9050(void* arg0) __asm__("Auto_003a9050");
extern "C" void Auto_003a9050(void* arg0) {
uint8_t buf[28] = {0};
uint8_t* self = (uint8_t*)arg0;
buf[0] = 9;
*(uint32_t*)(buf + 4) = *(uint32_t*)(self + 0x2c);
*(uint32_t*)(buf + 8) = 0;
*(uint32_t*)(buf + 0xc) = 0;
*(uint32_t*)(buf + 0x10) = 0;
*(uint32_t*)(buf + 0x14) = 0;
buf[0x18] = 1;
buf[0x19] = 0;
FUN_003a84c8(arg0, buf);
*(uint32_t*)(self + 0x20) = *(uint32_t*)(self + 0x2c);
*(uint32_t*)(self + 0x2c) = 0;
}
