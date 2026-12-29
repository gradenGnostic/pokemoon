// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_00341cc4(void* arg0, uint32_t arg1);
void FUN_0033ea04(uint32_t arg0, void* arg1);
uint32_t FUN_00497ad4(void* arg0);
extern "C" bool Auto_00389140(uint8_t* arg0, uint32_t arg1) __asm__("Auto_00389140");
extern "C" bool Auto_00389140(uint8_t* arg0, uint32_t arg1) {
uint8_t cfg[0x30];
uint32_t v;
*(uint32_t*)(arg0 + 4) = arg1;
*(uint32_t*)(cfg + 0x00) = 0;
*(uint32_t*)(cfg + 0x04) = 0xFFFFFFFFu;
*(uint8_t*)(cfg + 0x18) = 0;
*(uint8_t*)(cfg + 0x08) = 0x10;
*(uint32_t*)(cfg + 0x0c) = 0;
*(uint8_t*)(cfg + 0x10) = 0xFF;
*(uint32_t*)(cfg + 0x14) = 0;
*(uint8_t*)(cfg + 0x19) = 0;
*(uint32_t*)(cfg + 0x1c) = 0;
*(uint32_t*)(cfg + 0x20) = 0;
*(uint32_t*)(cfg + 0x24) = 0;
*(uint32_t*)(cfg + 0x28) = 0;
*(uint8_t*)(cfg + 0x1a) = 1;
FUN_00341cc4((void*)(arg0 + 0x0c), 0xffu);
*(uint32_t*)(cfg + 0x04) = 0x4d;
*(uint8_t*)(cfg + 0x08) = 0x11;
*(uint32_t*)(cfg + 0x0c) = *(uint32_t*)(arg0 + 4);
v = ((uint32_t (*)(uint8_t*))(*(uint32_t*)(**(uint32_t**)(arg0 + 4) + 0x34)))(*(uint8_t**)(arg0 + 4));
*(uint32_t*)(cfg + 0x1c) = (uint32_t)(uintptr_t)(arg0 + 0x0c);
*(uint32_t*)(cfg + 0x14) = v;
FUN_0033ea04(*(uint32_t*)(arg0 + 8), cfg);
return FUN_00497ad4((void*)(arg0 + 0x0c)) != 0;
}
