// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void sub_002FE954(void* arg0, int32_t arg1);
void sub_00318348(void* arg0, void* arg1);
void sub_003186E0(void* arg0, void* arg1);
extern "C" void Auto_003189e0(void* arg0, void* arg1) __asm__("Auto_003189e0");
extern "C" void Auto_003189e0(void* arg0, void* arg1) {
uint8_t buf[0x38];
sub_002FE954(arg0, 0xE8);
*(uint32_t*)(buf + 0x00) = 0xFFFFFFFFu;
*(uint32_t*)(buf + 0x04) = 0xFFFFFFFFu;
*(uint32_t*)(buf + 0x08) = 0xFFFFFFFFu;
*(uint32_t*)(buf + 0x0C) = 3u;
*(uint32_t*)(buf + 0x10) = 0xFFFFFFFFu;
*(uint32_t*)(buf + 0x14) = 0xFFFFFFFFu;
*(uint16_t*)(buf + 0x18) = (uint16_t)0x0323u;
*(uint8_t*)(buf + 0x1A) = 0u;
*(uint16_t*)(buf + 0x1C) = 1u;
*(uint16_t*)(buf + 0x1E) = 0x00FFu;
*(uint16_t*)(buf + 0x20) = 0xFFFFu;
*(uint8_t*)(buf + 0x22) = 0xFFu;
*(uint8_t*)(buf + 0x23) = 1u;
for (int32_t i = 0; i < 6; ++i) *(uint16_t*)(buf + 0x24 + i * 2) = 0xFFFFu;
*(uint32_t*)(buf + 0x30) = 0x0000FFFFu;
*(uint8_t*)(buf + 0x34) = 0u;
sub_00318348(buf, arg1);
sub_003186E0(arg0, buf);
}
