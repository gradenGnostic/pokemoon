// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" uint32_t* Auto_0045e57c(uint32_t* arg0) __asm__("Auto_0045e57c");
extern "C" uint32_t* Auto_0045e57c(uint32_t* arg0) {
uint32_t* r4 = arg0;
void* member = reinterpret_cast<void*>(r4[2]);
r4[0] = *reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>(0x0045E5B4));
if (member != 0) {
uint32_t vtable = *reinterpret_cast<uint32_t*>(member);
using Fn = void(*)(void*);
Fn del = reinterpret_cast<Fn>(*reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(vtable) + 0x10));
del(member);
r4[2] = 0u;
}
return r4;
}
