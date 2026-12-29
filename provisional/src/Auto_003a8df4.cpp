// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t FUN_003a84c8(uint8_t* arg0, void* arg1);
extern "C" uint32_t Auto_003a8df4(uint8_t* arg0) __asm__("Auto_003a8df4");
extern "C" uint32_t Auto_003a8df4(uint8_t* arg0) {
uint8_t buf[28];
*(uint32_t*)(buf + 4) = 0;
*(uint8_t*)(buf + 0x18) = 1;
*(uint32_t*)(buf + 8) = 0;
*(uint32_t*)(buf + 0x0c) = 0;
*(uint32_t*)(buf + 0x10) = 0;
*(uint32_t*)(buf + 0x14) = 0;
*(uint8_t*)(buf + 0x19) = 0;
*(uint8_t*)(buf + 0) = 0x0d;
return FUN_003a84c8(arg0, (void*)buf);
}
