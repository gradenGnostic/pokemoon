// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_0041e7d0(void* arg0, void* arg1, uint32_t arg2);
uint32_t FUN_004a6614(void* arg0);
uint32_t FUN_004a665c(void* arg0);
uint32_t FUN_0041e940(void* arg0, void* arg1, void* arg2, uint32_t arg3);
extern "C" uint32_t Auto_001603b4(void* arg0, void* arg1) __asm__("Auto_001603b4");
extern "C" uint32_t Auto_001603b4(void* arg0, void* arg1) {
uint8_t* self = (uint8_t*)arg0;
uint32_t v5 = (uint32_t)(*(uint16_t*)(self + 0xA) & 0xFFu);
uint8_t* p28 = (uint8_t*)*(void**)(self + 0x28);
uint8_t d;
FUN_0041e7d0(p28, arg1, v5);
*(uint16_t*)(self + 0xA) = (uint16_t)v5;
p28 = (uint8_t*)*(void**)(self + 0x28);
*(self + 0xC) = *(p28 + 5);
d = *(self + 0xD);
*(self + 0xD) = (uint8_t)((d & 0xF0u) | (FUN_004a6614(*(void**)(self + 0x28)) & 0xFu));
d = *(self + 0xD);
*(self + 0xD) = (uint8_t)((d & 0x0Fu) | ((FUN_004a665c(*(void**)(self + 0x28)) << 4) & 0xF0u));
*(self + 8) = *(((uint8_t*)*(void**)(self + 0x28)) + 7);
return FUN_0041e940(*(void**)(self + 0x24), self + 0xE, arg1, v5);
}
