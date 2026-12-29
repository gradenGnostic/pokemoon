// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t g_literal_001D2B80;
extern uint32_t g_addr_001D2B84;
void sub_001823E0(void* arg0);
extern "C" void Auto_001d2ae4(void* arg0) __asm__("Auto_001d2ae4");
extern "C" void Auto_001d2ae4(void* arg0) {
uint8_t* self = (uint8_t*)arg0;
uint32_t r1 = *(uint32_t*)(self + 0x1A0);
uint32_t r2 = *(uint32_t*)(uintptr_t)r1;
*(uint32_t*)(self + 0x1AC) = r2;
*(uint8_t*)(self + 0x1A8) = 0;
const uint8_t* src = (const uint8_t*)(uintptr_t)(g_literal_001D2B80 + ((r2 == r1) ? 0x100u : 0x108u));
float s16 = *(const float*)src;
float s17 = *(const float*)(src + 4);
uint32_t tmp[2];
sub_001823E0(tmp);
*(uint32_t*)(self + 0x40) = tmp[0];
*(uint32_t*)(self + 0x44) = tmp[1];
*(float*)(self + 0x50) = s16;
*(float*)(self + 0x54) = s17;
*(uint32_t*)(self + 0x58) = g_addr_001D2B84;
return;
}
