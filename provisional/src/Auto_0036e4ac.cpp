// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_0036e4ac(void* arg0, void* arg1, void* arg2) __asm__("Auto_0036e4ac");
extern "C" void Auto_0036e4ac(void* arg0, void* arg1, void* arg2) {
void* obj = arg0;
void* param2 = arg1;
void* param3 = arg2;
void* g1 = reinterpret_cast<void*>(*reinterpret_cast<const uintptr_t*>(static_cast<uintptr_t>(0x0036E55C)));
reinterpret_cast<void(*)(void*)>(static_cast<uintptr_t>(0x371420))(g1);
reinterpret_cast<void(*)(void*, void*)>(static_cast<uintptr_t>(0x36e7a8))(obj, param2);
void* g2 = reinterpret_cast<void*>(*reinterpret_cast<const uintptr_t*>(static_cast<uintptr_t>(0x0036E560)));
void* buf = *reinterpret_cast<void**>(static_cast<uintptr_t>(reinterpret_cast<uintptr_t>(param3) + 4u));
void* vt = *reinterpret_cast<void**>(g2);
reinterpret_cast<void(*)(void*)>(*reinterpret_cast<void**>(static_cast<uintptr_t>(reinterpret_cast<uintptr_t>(vt) + 8u)))(g2);
uint8_t* str = *reinterpret_cast<uint8_t**>(static_cast<uintptr_t>(reinterpret_cast<uintptr_t>(g2) + 4u));
uint32_t count = 0u;
while (count < 0x40000u && str[count] != 0u) ++count;
if (count == 0x40000u && str[count] != 0u) count = 0u;
uint32_t limit = *reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>(reinterpret_cast<uintptr_t>(param3) + 8u));
if (limit <= count) count = limit - 1u;
vt = *reinterpret_cast<void**>(g2);
reinterpret_cast<void(*)(void*)>(*reinterpret_cast<void**>(static_cast<uintptr_t>(reinterpret_cast<uintptr_t>(vt) + 8u)))(g2);
reinterpret_cast<void(*)(void*, const void*, uint32_t)>(static_cast<uintptr_t>(0x10e7b4))(buf, str, count);
*reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(reinterpret_cast<uintptr_t>(buf) + count)) = 0u;
reinterpret_cast<void(*)(void*)>(static_cast<uintptr_t>(0x371448))(g1);
}
