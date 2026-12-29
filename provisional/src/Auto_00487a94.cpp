// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern const uint32_t g_literal_00487AC0;
extern "C" uint32_t Auto_00487a94(void* arg0) __asm__("Auto_00487a94");
extern "C" uint32_t Auto_00487a94(void* arg0) {
const uint8_t* p = (const uint8_t*)arg0;
uint32_t tag = g_literal_00487AC0;
if ((uint32_t)(*(const uint16_t*)(p + 0x14)) == tag) return *(const uint32_t*)(p + 0x18);
if ((uint32_t)(*(const uint16_t*)(p + 0x20)) == tag) return *(const uint32_t*)(p + 0x24);
return *(const uint32_t*)(uintptr_t)4;
}
