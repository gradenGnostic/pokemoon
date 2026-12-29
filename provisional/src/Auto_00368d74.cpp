// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_00361cdc();
void* FUN_00100050(void*, const void*, uint32_t);
extern void* G_00368d74_0;
extern void* G_00368d74_1;
extern void* G_00368d74_2;
extern float FLOAT_00368d74;
extern "C" void* Auto_00368d74(void* arg0) __asm__("Auto_00368d74");
extern "C" void* Auto_00368d74(void* arg0) {
(void)arg0;
void* obj = FUN_00361cdc();
*(void**)obj = G_00368d74_0;
*(uint32_t*)((uint8_t*)obj + 0x10) = 0;
FUN_00100050((uint8_t*)obj + 0x18, G_00368d74_1, 0xc);
FUN_00100050((uint8_t*)obj + 0x44, G_00368d74_2, 0xc);
*(uint32_t*)((uint8_t*)obj + 0x80) = 0;
*(uint32_t*)((uint8_t*)obj + 0x84) = 8;
*(uint32_t*)((uint8_t*)obj + 0x88) = 0;
*(uint32_t*)((uint8_t*)obj + 0x8c) = 0;
*(float*)((uint8_t*)obj + 0x70) = FLOAT_00368d74;
*(float*)((uint8_t*)obj + 0x74) = FLOAT_00368d74;
return obj;
}
