// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern const uint8_t STR_003702E4[];
void* FUN_00582ED0(void*);
void FUN_00370E50(void*, void*, uint32_t, uint32_t);
extern "C" void Auto_003702e4(uint32_t* arg0, uint32_t* arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4, uint32_t arg5) __asm__("Auto_003702e4");
extern "C" void Auto_003702e4(uint32_t* arg0, uint32_t* arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4, uint32_t arg5) {
uint8_t* base1 = reinterpret_cast<uint8_t*>(arg0);
uint32_t* p2 = arg1;
uint8_t buf[0x2c];
FUN_00582ED0(buf);
FUN_00370E50(buf, const_cast<void*>(static_cast<const void*>(STR_003702E4)), arg4, arg5);
uint32_t* buf32 = reinterpret_cast<uint32_t*>(buf);
void** vt = reinterpret_cast<void**>(static_cast<uintptr_t>(buf32[0]));
reinterpret_cast<void(*)(void*)>(vt[2])(buf32);
const uint8_t* s = buf + 4;
uint32_t len = 0u;
while (len <= 0x40000u && s[len] != 0u) ++len;
if (len > 0x40000u) len = 0u;
vt = reinterpret_cast<void**>(static_cast<uintptr_t>(buf32[0]));
reinterpret_cast<void(*)(void*)>(vt[2])(buf32);
void** vt2 = reinterpret_cast<void**>(static_cast<uintptr_t>(p2[0]));
reinterpret_cast<void(*)(void*, const void*, uint32_t)>(vt2[1])(p2, s, len);
uint8_t* sub = base1 + 4;
void* subObj = *reinterpret_cast<void**>(sub);
void* fn = *reinterpret_cast<void**>(static_cast<uint8_t*>(subObj) + 8);
reinterpret_cast<void(*)(void*)>(fn)(sub);
void** vt2b = reinterpret_cast<void**>(static_cast<uintptr_t>(p2[0]));
reinterpret_cast<void(*)(void*, const void*, uint32_t)>(vt2b[1])(p2, *reinterpret_cast<void**>(sub + 4), 1u);
}
