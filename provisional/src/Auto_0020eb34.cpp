// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_00242098(void*);
void FUN_0020e460(void*, void*);
void FUN_001b9e24(void*, void*);
void* FUN_0047b5b4(void*);
void FUN_0019d4d0(void*, void*);
extern "C" void Auto_0020eb34(void* arg0) __asm__("Auto_0020eb34");
extern "C" void Auto_0020eb34(void* arg0) {
void* obj = *reinterpret_cast<void**>((uint8_t*)arg0 + 0x30c); if (obj != nullptr) { int32_t* ref = reinterpret_cast<int32_t*>((uint8_t*)obj + 4); int32_t old = __atomic_fetch_sub(ref, 1, __ATOMIC_SEQ_CST); if (old - 1 == 0) { uint8_t flag = *reinterpret_cast<uint8_t*>((uint8_t*)obj + 8); if (flag == 0) { *reinterpret_cast<uint8_t*>((uint8_t*)obj + 8) = 1; void** vt = *reinterpret_cast<void***>((uint8_t*)obj); ((void(*)(void*))vt[1])(obj); } } *reinterpret_cast<void**>((uint8_t*)arg0 + 0x30c) = nullptr; } uint8_t state = *reinterpret_cast<uint8_t*>((uint8_t*)arg0 + 0x98); if (state == 2) { void* a = *reinterpret_cast<void**>((uint8_t*)arg0 + 0x198); void* b = *reinterpret_cast<void**>((uint8_t*)arg0 + 0x310); void* inner = *reinterpret_cast<void**>((uint8_t*)a + 0x78); *reinterpret_cast<void**>((uint8_t*)inner + 0x28) = b; void* r = FUN_0047b5b4(a); void* a2 = *reinterpret_cast<void**>((uint8_t*)arg0 + 0x198); void* inner2 = *reinterpret_cast<void**>((uint8_t*)a2 + 0x78); FUN_0019d4d0(r, inner2); void* tmp[4]; uint32_t* p = *reinterpret_cast<uint32_t**>(0x0020EC28); tmp[0] = reinterpret_cast<void*>((uintptr_t)*reinterpret_cast<uint32_t*>(0x0020EC30)); tmp[1] = reinterpret_cast<void*>((uintptr_t)p[0]); tmp[2] = reinterpret_cast<void*>((uintptr_t)p[1]); tmp[3] = reinterpret_cast<void*>(0x0020EC2C); FUN_001b9e24(arg0, tmp); } else { void* p = *reinterpret_cast<void**>((uint8_t*)arg0 + 0x310); if (p != nullptr) { FUN_00242098(p); *reinterpret_cast<void**>((uint8_t*)arg0 + 0x310) = nullptr; } uint32_t tmp[3]; tmp[0] = *reinterpret_cast<uint32_t*>((uint8_t*)arg0 + 0xc0); tmp[1] = *reinterpret_cast<uint32_t*>((uint8_t*)arg0 + 0xc4); tmp[2] = *reinterpret_cast<uint32_t*>((uint8_t*)arg0 + 0xc8); FUN_0020e460(arg0, tmp); }
}
