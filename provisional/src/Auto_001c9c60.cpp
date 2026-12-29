// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_0017d6f0(void* arg0, const void* arg1);
extern const uint8_t DAT_001c9c98[];
extern "C" uint32_t Auto_001c9c60(void* arg0, const void* arg1) __asm__("Auto_001c9c60");
extern "C" uint32_t Auto_001c9c60(void* arg0, const void* arg1) {
uint8_t* dst = (uint8_t*)arg0;
const uint8_t* src = (const uint8_t*)arg1;
*(uint32_t*)(dst + 0x50) = *(const uint32_t*)(src + 0);
*(uint32_t*)(dst + 0x10) = *(const uint32_t*)(src + 4);
FUN_0017d6f0(dst + 0x28, DAT_001c9c98);
uint32_t v = 0;
v = ((v & 0xFFu) << 8) | ((v >> 8) & 0xFFu);
*(uint16_t*)(dst + 0x2e) = (uint16_t)v;
return 1;
}
