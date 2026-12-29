// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* DAT_0041be18;
void FUN_0030181c(void*);
extern "C" void Auto_0041bdb8(void* arg0) __asm__("Auto_0041bdb8");
extern "C" void Auto_0041bdb8(void* arg0) {
void* vt = DAT_0041be18; *reinterpret_cast<void**>(static_cast<uint8_t*>(arg0)) = vt; for (uint32_t i = 0; i < 2; ++i) { void* p = *reinterpret_cast<void**>(static_cast<uint8_t*>(arg0) + 0x14 + i * 4); if (p != 0) { void* pvt = *reinterpret_cast<void**>(p); void* pfn = *reinterpret_cast<void**>(static_cast<uint8_t*>(pvt) + 4); reinterpret_cast<void(*)(void*)>(pfn)(p); } p = *reinterpret_cast<void**>(static_cast<uint8_t*>(arg0) + 0x0c + i * 4); if (p != 0) { void* pvt = *reinterpret_cast<void**>(p); void* pfn = *reinterpret_cast<void**>(static_cast<uint8_t*>(pvt) + 4); reinterpret_cast<void(*)(void*)>(pfn)(p); } } FUN_0030181c(arg0);
}
