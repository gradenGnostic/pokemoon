// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void fn_00214188(void*, void*);
void fn_00190d74(void*);
void* fn_002142a4(void*);
extern "C" void* Auto_0054954c(void* arg0) __asm__("Auto_0054954c");
extern "C" void* Auto_0054954c(void* arg0) {
*reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(arg0)) = reinterpret_cast<void*>(static_cast<uintptr_t>(*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>(0x005495E0)))); fn_00214188(reinterpret_cast<void*>(static_cast<uintptr_t>(*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>(0x005495E4)))), arg0); void* arr = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(arg0) + 8); if (arr != 0) { uint32_t* count_ptr = reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>(0x005495E8)))); uint32_t i = 0; while (i < *count_ptr) { uint8_t* elem = reinterpret_cast<uint8_t*>(arr) + i * 20u; void* fobj = reinterpret_cast<void*>(static_cast<uintptr_t>(*reinterpret_cast<uint32_t*>(elem))); void (*fn)(void*) = reinterpret_cast<void(*)(void*)>(static_cast<uintptr_t>(*reinterpret_cast<uint32_t*>(fobj))); fn(elem); ++i; } fn_00190d74(arr); *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(arg0) + 8) = 0; } return reinterpret_cast<void*>(fn_002142a4(arg0));
}
