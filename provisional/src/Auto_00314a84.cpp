// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* sub_108b84(void*, const void*, uint32_t);
static uint8_t* g_table;
extern "C" void* Auto_00314a84(int32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) __asm__("Auto_00314a84");
extern "C" void* Auto_00314a84(int32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) {
uint8_t* obj = (uint8_t*)(uintptr_t)arg0; uint32_t result = arg1; if (arg1 == 0x323 || arg1 == 0x324 || arg1 > 0x322) result = 0; else if (arg2 != 0) { uint8_t tmp[0x54]; sub_108b84(tmp, g_table + arg1 * 84, 0x54); uint16_t v = *(uint16_t*)(tmp + 0x1c); if (v != 0) { uint8_t b = tmp[0x20]; if (b > arg2) result = v + arg2 - 1; } } void* dest = *(void**)(obj + 8); sub_108b84(dest, g_table + result * 84, 0x54); *(uint16_t*)(obj + 4) = (uint16_t)arg1; *(uint8_t*)(obj + 6) = (uint8_t)arg2; return dest;
}
