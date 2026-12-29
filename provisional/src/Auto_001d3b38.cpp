// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" uint32_t Auto_001d3b38(void* arg0) __asm__("Auto_001d3b38");
extern "C" uint32_t Auto_001d3b38(void* arg0) {
void* r4 = arg0; uint8_t flag = *(uint8_t*)((uint8_t*)r4 + 0x1B1); if (flag != 0) return flag; void** vt = *(void***)r4; reinterpret_cast<void(*)(void*, uintptr_t, uint32_t, uint32_t)>(vt[13])(r4, (uintptr_t)vt[13], 0x4000, 0); *(uint8_t*)((uint8_t*)r4 + 0x1B1) = 1; void* obj = *(void**)((uint8_t*)r4 + 0x78); if (obj != 0) { void** vt2 = *(void***)obj; uint32_t res = reinterpret_cast<uint32_t(*)(void*)>(vt2[8])(obj); if (res != 0) { void** vt3 = *(void***)obj; reinterpret_cast<void(*)(void*, uint32_t)>(vt3[22])(obj, 0); } } void* obj2 = *(void**)((uint8_t*)r4 + 0x1B4); if (obj2 != 0) { void** vt4 = *(void***)obj2; return reinterpret_cast<uint32_t(*)(void*)>(vt4[9])(obj2); } return 0;
}
