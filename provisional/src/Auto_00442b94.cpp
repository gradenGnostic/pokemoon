// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_00108a70(void*, void*);
extern "C" void Auto_00442b94(int32_t* arg0) __asm__("Auto_00442b94");
extern "C" void Auto_00442b94(int32_t* arg0) {
void* __p = arg0;
void* __vt = *reinterpret_cast<void**>(__p);
void* __r5 = reinterpret_cast<void*(*)(void*)>(reinterpret_cast<void**>(__vt)[2])(__p);
__vt = *reinterpret_cast<void**>(__p);
void* __r0 = reinterpret_cast<void*(*)(void*)>(reinterpret_cast<void**>(__vt)[3])(__p);
FUN_00108a70(__r5, __r0);
*reinterpret_cast<uint8_t*>(reinterpret_cast<uintptr_t>(__p) + 0x35c) = 0;
}
