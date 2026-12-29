// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_0017933c(void*);
void FUN_002feaa8(void*);
extern "C" void Auto_00238ae0(void* arg0) __asm__("Auto_00238ae0");
extern "C" void Auto_00238ae0(void* arg0) {
void* r4 = arg0; void* r1 = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(r4) + 0x34); *reinterpret_cast<void**>(r4) = *reinterpret_cast<void* const*>(0x00238B30); if (r1 != 0) { void* obj = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(r1) + 4); void* vt = *reinterpret_cast<void**>(obj); void (*fn)(void*, void*) = *reinterpret_cast<void(**)(void*, void*)>(reinterpret_cast<uint8_t*>(vt) + 0x40); fn(obj, r1); } void* r0 = FUN_0017933c(r4); void* p = reinterpret_cast<uint8_t*>(r0) - 8; r0 = p; void (*fn)(void*) = *reinterpret_cast<void(**)(void*)>(p); if (fn != 0) { fn(p); return; } FUN_002feaa8(p);
}
