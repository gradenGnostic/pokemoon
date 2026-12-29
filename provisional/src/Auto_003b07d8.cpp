// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t g_003B0890;
extern float g_003B0894;
void sub_003B480C(void* arg0);
void sub_003B631C(void* arg0, uint32_t arg1);
extern "C" void Auto_003b07d8(void* arg0) __asm__("Auto_003b07d8");
extern "C" void Auto_003b07d8(void* arg0) {
*(uint32_t*)((uint8_t*)arg0 + 0x4) = 0;
*(uint32_t*)((uint8_t*)arg0 + 0x8) = 0;
*(uint32_t*)((uint8_t*)arg0 + 0xC) = 0;
*(uint32_t*)((uint8_t*)arg0 + 0x10) = 0;
*(uint32_t*)((uint8_t*)arg0 + 0x14) = 0;
*(uint32_t*)((uint8_t*)arg0 + 0x18) = 0;
*(uint32_t*)((uint8_t*)arg0 + 0x1C) = 0;
*(uint32_t*)((uint8_t*)arg0 + 0x20) = 0;
*(uint32_t*)((uint8_t*)arg0 + 0x24) = 0;
*(uint32_t*)((uint8_t*)arg0 + 0x28) = 0;
*(uint32_t*)((uint8_t*)arg0 + 0x2C) = 0;
*(uint32_t*)((uint8_t*)arg0 + 0x30) = 0;
*(uint32_t*)((uint8_t*)arg0 + 0x34) = 0;
*(uint32_t*)((uint8_t*)arg0 + 0x38) = 0;
*(uint32_t*)arg0 = g_003B0890;
*(uint32_t*)((uint8_t*)arg0 + 0x3C) = 0;
*(float*)((uint8_t*)arg0 + 0x28) = g_003B0894;
sub_003B480C((uint8_t*)arg0 + 8);
uint8_t sp[0x6C] = {0};
sub_003B631C(sp, 0);
*(uint32_t*)((uint8_t*)arg0 + 0x4) = (uint32_t)sp[0xC];
*(uint16_t*)((uint8_t*)arg0 + 0x14) = (uint16_t)sp[0xD];
uint32_t v = *(uint32_t*)((uint8_t*)arg0 + 0x30);
v = (v & ~0xF80u) | (((uint32_t)sp[0x20] << 7) & 0xF80u);
v = v & ~0xFF00000u;
v = (v & ~0xFF000u) | ((uint32_t)sp[0xE] << 12);
*(uint32_t*)((uint8_t*)arg0 + 0x30) = v;
}
