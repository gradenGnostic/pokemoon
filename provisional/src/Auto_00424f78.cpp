// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_00421a70();
void* FUN_00100050(void*, const void*, uint32_t);
extern void* G_00424f80;
extern float FLOAT_00424f98;
extern void* G_00424ff8;
extern "C" void* Auto_00424f78(void* arg0, uint32_t arg1) __asm__("Auto_00424f78");
extern "C" void* Auto_00424f78(void* arg0, uint32_t arg1) {
(void)arg0;
(void)arg1;
void* obj = FUN_00421a70();
*(void**)obj = G_00424f80;
*(void**)((uint8_t*)obj + 0x18) = (uint8_t*)G_00424f80 + 0x28;
*(uint32_t*)((uint8_t*)obj + 0x28) = 0;
*(float*)((uint8_t*)obj + 0x2c) = FLOAT_00424f98;
*(uint32_t*)((uint8_t*)obj + 0x30) = 0;
*(uint32_t*)((uint8_t*)obj + 0x24) = 0;
*(uint32_t*)((uint8_t*)obj + 0x38) = 0;
*(uint32_t*)((uint8_t*)obj + 0x34) = 0;
*(uint8_t*)((uint8_t*)obj + 0x40) = 0;
*(uint8_t*)((uint8_t*)obj + 0x41) = 0;
*(uint8_t*)((uint8_t*)obj + 0x48) = 0;
*(uint32_t*)((uint8_t*)obj + 0x44) = 0;
*(uint32_t*)((uint8_t*)obj + 0x4c) = 0;
*(uint32_t*)((uint8_t*)obj + 0x3c) = 0;
*(uint32_t*)((uint8_t*)obj + 0x50) = 0;
*(uint8_t*)((uint8_t*)obj + 0x54) = 1;
*(uint8_t*)((uint8_t*)obj + 0x55) = 1;
*(uint8_t*)((uint8_t*)obj + 0x56) = 0;
*(uint8_t*)((uint8_t*)obj + 0x57) = 0;
*(uint8_t*)((uint8_t*)obj + 0x58) = 0;
*(uint32_t*)((uint8_t*)obj + 0x5c) = 0xFFFFu;
*(uint32_t*)((uint8_t*)obj + 0x60) = 0;
FUN_00100050((uint8_t*)obj + 0xfc, G_00424ff8, 0x90);
*(uint8_t*)((uint8_t*)obj + 0x5ac) = 0;
*(uint8_t*)((uint8_t*)obj + 0x5ad) = 0;
*(uint32_t*)((uint8_t*)obj + 0x20) = 0;
*(uint32_t*)((uint8_t*)obj + 0x64) = 0;
*(uint32_t*)((uint8_t*)obj + 0x68) = 0;
*(uint8_t*)((uint8_t*)obj + 0x6c) = 0;
return obj;
}
