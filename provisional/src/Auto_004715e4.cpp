// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern const uint8_t g_AttractionTable[];
extern "C" void Auto_004715e4(void* arg0, void* arg1, uint32_t arg2) __asm__("_ZN9NetAppLib9JoinFesta26JoinFestaAttractionManager17GetAttractionDataEN15JoinFestaScript12AttractionIdE");
extern "C" void Auto_004715e4(void* arg0, void* arg1, uint32_t arg2) {
uint8_t* dst = (uint8_t*)arg0;
const uint8_t* src = (arg2 >= 0x54) ? g_AttractionTable : g_AttractionTable + 48 * arg2;
for (int i = 0; i < 32; ++i) dst[i] = src[i];
*(uint32_t*)(dst + 0x20) = *(const uint32_t*)(src + 0x20);
*(uint32_t*)(dst + 0x24) = *(const uint32_t*)(src + 0x24);
*(uint32_t*)(dst + 0x28) = *(const uint32_t*)(src + 0x28);
*(uint32_t*)(dst + 0x2c) = *(const uint32_t*)(src + 0x2c);
}
