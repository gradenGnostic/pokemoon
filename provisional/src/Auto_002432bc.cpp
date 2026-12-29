// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_002feaa8(void*);
extern uintptr_t DAT_00243334;
extern "C" void Auto_002432bc(void* arg0) __asm__("Auto_002432bc");
extern "C" void Auto_002432bc(void* arg0) {
*reinterpret_cast<uintptr_t*>(reinterpret_cast<uintptr_t>(arg0)+0)=DAT_00243334; void* m8=*reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(arg0)+8); if (m8 != nullptr) { void* vt=*reinterpret_cast<void**>(m8); auto fn=reinterpret_cast<void(*)(void*)>(*reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(vt)+4)); fn(m8); } void* m4=*reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(arg0)+4); if (m4 != nullptr) { void* vt=*reinterpret_cast<void**>(m4); auto fn=reinterpret_cast<void(*)(void*)>(*reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(vt)+4)); fn(m4); } void* mc=*reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(arg0)+0xc); if (mc != nullptr) { void* vt=*reinterpret_cast<void**>(mc); auto fn=reinterpret_cast<void(*)(void*)>(*reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(vt)+4)); fn(mc); } uintptr_t cb=*reinterpret_cast<uintptr_t*>(reinterpret_cast<uintptr_t>(arg0)-8); void* base=reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(arg0)-8); if (cb != 0) { auto fn=reinterpret_cast<void(*)(void*)>(cb); fn(base); } else { FUN_002feaa8(base); }
}
