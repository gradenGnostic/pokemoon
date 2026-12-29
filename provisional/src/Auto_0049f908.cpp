// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_0049f314(uint32_t arg0);
void* FUN_0039fc14(uint8_t* arg0, uint32_t arg1);
uint32_t* FUN_004a5674(uint32_t arg0);
extern "C" void Auto_0049f908(uint32_t arg0, uint8_t* arg1) __asm__("Auto_0049f908");
extern "C" void Auto_0049f908(uint32_t arg0, uint8_t* arg1) {
FUN_0049f314(arg0);
uint8_t* buf = (uint8_t*)FUN_0039fc14(arg1, 0x200);
for (uint32_t i = 0; i < 32; i++) {
    uint32_t* src = FUN_004a5674(*(uint32_t*)(*(uint8_t**)arg1 + 0xF8));
    uint8_t* dst = buf + i * 16;
    *(uint32_t*)(dst + 0) = src[0];
    *(uint32_t*)(dst + 4) = src[1];
    *(uint32_t*)(dst + 8) = src[2];
    *(uint32_t*)(dst + 12) = src[3];
}
*(uint32_t*)(arg1 + 4) = 6;
}
