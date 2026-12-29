// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_00304328(uint8_t* arg0, uint32_t arg1, uint32_t arg2) __asm__("Auto_00304328");
extern "C" void Auto_00304328(uint8_t* arg0, uint32_t arg1, uint32_t arg2) {
uint32_t field30 = *(uint32_t *)(arg0 + 0x30);
if (field30 == 0u || arg2 == 0u) return;
uintptr_t table = (uintptr_t)*(uint32_t *)(arg0 + 8);
uint32_t entry32 = *(uint32_t *)(table + (uintptr_t)((uint32_t)arg1 << 5));
uint8_t *entryPtr = (uint8_t *)(uintptr_t)entry32;
uint32_t v = *(uint32_t *)(entryPtr + 0x0Cu);
if (v != 0u) ((void (*)(uintptr_t))(uintptr_t)0x002A0AA0u)((uintptr_t)v);
uintptr_t table2 = (uintptr_t)*(uint32_t *)(arg0 + 8);
uint32_t entry032 = *(uint32_t *)(table2 + (uintptr_t)((uint32_t)arg1 << 5));
uintptr_t a0 = (uintptr_t)*(uint32_t *)(arg0 + 0x30);
((void (*)(uintptr_t, uintptr_t))(uintptr_t)0x002A0A34u)(a0, (uintptr_t)entry032);
return;
}
