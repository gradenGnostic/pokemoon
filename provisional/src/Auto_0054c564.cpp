// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint8_t* helper_240ba0(uint8_t*);
void helper_190d74(uint8_t*);
uint8_t* helper_240d94(uint8_t*);
uint8_t* helper_236f84(uint8_t*);
uint8_t* helper_1e8360(uint8_t*);
void helper_1b9ee8(uint8_t*);
extern "C" void Auto_0054c564(uint8_t* arg0) __asm__("Auto_0054c564");
extern "C" void Auto_0054c564(uint8_t* arg0) {
uintptr_t v0 = *reinterpret_cast<const uintptr_t*>(static_cast<uintptr_t>(0x0054C5E8)); *reinterpret_cast<uintptr_t*>(arg0) = v0; *reinterpret_cast<uintptr_t*>(arg0 + 0x68) = v0 + 0x4c; uint8_t* m = *reinterpret_cast<uint8_t**>(arg0 + 0x74); if (m) { void* vt = *reinterpret_cast<void**>(m); void* fn = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(vt) + sizeof(void*)); reinterpret_cast<void(*)(uint8_t*)>(fn)(m); } uintptr_t v1 = *reinterpret_cast<const uintptr_t*>(static_cast<uintptr_t>(0x0054C5EC)); *reinterpret_cast<uintptr_t*>(arg0 + 0x14c) = v1; uint8_t* r = helper_240ba0(arg0 + 0x15c); uint8_t* r4 = r - 0x3c; uintptr_t v2 = *reinterpret_cast<const uintptr_t*>(static_cast<uintptr_t>(0x0054C5F0)); *reinterpret_cast<uintptr_t*>(r4) = v2; void* x = *reinterpret_cast<void**>(r - 0x1c); helper_190d74(reinterpret_cast<uint8_t*>(x)); uint8_t* t = helper_240d94(r4 + 0x10); t -= 8; t = helper_236f84(t); t -= 0x90; t = helper_1e8360(t); t -= 0x98; helper_1b9ee8(t);
}
