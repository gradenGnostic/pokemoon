// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_00306a2c(uint32_t arg0, void* arg1, uint32_t arg2, uint32_t arg3);
void FUN_001048b4(uint32_t arg0, uint32_t arg1, uint32_t arg2, void* arg3);
extern "C" void Auto_0015b87c(void* arg0, void* arg1) __asm__("Auto_0015b87c");
extern "C" void Auto_0015b87c(void* arg0, void* arg1) {
uint8_t* self = (uint8_t*)arg0;
uint8_t st[0x3C];
uint32_t i;
for (i = 0; i < 0x3C; i++) st[i] = 0;
FUN_00306a2c(0xE1, arg1, 0, 0xFF);
st[0x0C] = 0xFF;
st[0x0D] = 0x10;
*(uint32_t*)(st + 0x04) = 0xE1;
*(uint32_t*)(st + 0x20) = 0x80;
*(void**)(st + 0x10) = (void*)(self + 0x424);
*(void**)(st + 0x18) = (void*)(self + 0x428);
*(void**)(st + 0x1C) = arg1;
FUN_001048b4(0, 0x80, 0xE1, (void*)(self + 0x424));
}
