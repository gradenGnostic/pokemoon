// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_00108b84(void*, const void*, uint32_t);
extern "C" bool Auto_00488f04(void* arg0, void* arg1, int32_t arg2) __asm__("Auto_00488f04");
extern "C" bool Auto_00488f04(void* arg0, void* arg1, int32_t arg2) {
uint8_t* objbase = reinterpret_cast<uint8_t*>(arg0);
void* obj = *reinterpret_cast<void**>(objbase);
uintptr_t base = *reinterpret_cast<uintptr_t*>(objbase + 8);
uint16_t stride = *reinterpret_cast<uint16_t*>(objbase + 0x0C);
void* ptr = reinterpret_cast<void*>(base + static_cast<uintptr_t>(stride) * static_cast<uint32_t>(arg2));
void** vtbl = *reinterpret_cast<void***>(obj);
using Fn0 = void (*)(void*, void*, uint32_t);
Fn0 f0 = reinterpret_cast<Fn0>(*reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(vtbl) + 0x40));
f0(obj, ptr, 0);
uint8_t stackbuf[0x120];
uint8_t* buf = reinterpret_cast<uint8_t*>((reinterpret_cast<uintptr_t>(stackbuf) + 0x1F) & ~static_cast<uintptr_t>(0x1F));
void* obj2 = *reinterpret_cast<void**>(objbase);
void** vtbl2 = *reinterpret_cast<void***>(obj2);
using Fn1 = int32_t (*)(void*, void*, uint32_t);
Fn1 f1 = reinterpret_cast<Fn1>(*reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(vtbl2) + 0x24));
int32_t n = f1(obj2, buf, 0x100);
if (n != 0x100) return false;
FUN_00108b84(arg1, buf, 0x100);
return true;
}
