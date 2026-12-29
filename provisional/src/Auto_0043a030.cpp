// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_00359000(void* arg0);
void FUN_003591d4(void* arg0, void* arg1);
extern "C" void Auto_0043a030(void* arg0) __asm__("Auto_0043a030");
extern "C" void Auto_0043a030(void* arg0) {
uint8_t* base = (uint8_t*)arg0 + 4;
uint8_t buf[0x30];
*(uint32_t*)(base + 0) = 0;
*(uint32_t*)(base + 4) = 0;
*(uint32_t*)(base + 8) = 0;
*(uint32_t*)(base + 12) = 0;
*(uint32_t*)(base + 16) = 0;
FUN_00359000(buf + 0x14);
FUN_003591d4(buf, buf + 0x14);
*(uint32_t*)(base + 0) = *(uint32_t*)(buf + 0);
*(uint32_t*)(base + 4) = *(uint32_t*)(buf + 4);
*(uint32_t*)(base + 8) = *(uint32_t*)(buf + 8);
*(uint32_t*)(base + 12) = *(uint32_t*)(buf + 12);
}
