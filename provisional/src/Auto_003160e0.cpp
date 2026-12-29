// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void FUN_0048fb44(void*, void*);
extern "C" uint32_t Auto_003160e0(void* arg0, void* arg1) __asm__("Auto_003160e0");
extern "C" uint32_t Auto_003160e0(void* arg0, void* arg1) {
void* self = arg0; uint16_t key = *reinterpret_cast<uint16_t*>(reinterpret_cast<uintptr_t>(arg1) + 4); uint32_t count = *reinterpret_cast<uint32_t*>(reinterpret_cast<uintptr_t>(self) + 8); uint32_t idx = 0u; if (count != 0u) { void** arr = reinterpret_cast<void**>(*reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(self) + 4)); for (;;) { void* elem = arr[idx]; uint16_t val = *reinterpret_cast<uint16_t*>(reinterpret_cast<uintptr_t>(elem) + 4); if (val == key) return key; ++idx; if (count <= idx) break; } } void** arr2 = reinterpret_cast<void**>(*reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(self) + 4)); uint32_t cur = *reinterpret_cast<uint32_t*>(reinterpret_cast<uintptr_t>(self) + 0xc); void* elem = arr2[cur]; FUN_0048fb44(arg1, elem); uint32_t newCur = (cur + 1u) % count; *reinterpret_cast<uint32_t*>(reinterpret_cast<uintptr_t>(self) + 0xc) = newCur; return (cur + 1u) / count;
}
