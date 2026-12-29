// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_00190d74(void*);
extern "C" uint32_t* Auto_002410fc(uint32_t* arg0) __asm__("Auto_002410fc");
extern "C" uint32_t* Auto_002410fc(uint32_t* arg0) {
uint32_t* p = reinterpret_cast<uint32_t*>((uintptr_t)arg0[0]); uint32_t* e = reinterpret_cast<uint32_t*>((uintptr_t)arg0[1]); for (; p != e; p += 6) { uint32_t* vt = reinterpret_cast<uint32_t*>((uintptr_t)p[0]); reinterpret_cast<void(*)(uint32_t*)>((uintptr_t)vt[0])(p); } FUN_00190d74(reinterpret_cast<void*>((uintptr_t)arg0[0])); return arg0;
}
