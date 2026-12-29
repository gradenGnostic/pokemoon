// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* g_001D93F0;
extern void* g_001D93F4;
extern "C" uint32_t Auto_001d93b0(uint32_t arg0, uint32_t arg1, uint32_t arg2) __asm__("Auto_001d93b0");
extern "C" uint32_t Auto_001d93b0(uint32_t arg0, uint32_t arg1, uint32_t arg2) {
void* g = g_001D93F0;
void* table = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(g) + 8);
if (table == 0) {
  table = g_001D93F4;
  *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(g) + 8) = table;
}
void* vt = *reinterpret_cast<void**>(table);
uint32_t (*m)(void*, uint32_t, uint32_t, uint32_t) = *reinterpret_cast<uint32_t (**)(void*, uint32_t, uint32_t, uint32_t)>(reinterpret_cast<uintptr_t>(vt) + 0x18);
return m(table, arg0, arg1, arg2);
}
