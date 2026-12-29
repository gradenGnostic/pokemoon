// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint64_t FUN_002fec20(void*, uint32_t*, uint32_t);
extern "C" uint64_t Auto_0043b8b4(int32_t* arg0, uint32_t* arg1) __asm__("Auto_0043b8b4");
extern "C" uint64_t Auto_0043b8b4(int32_t* arg0, uint32_t* arg1) {
uintptr_t vtable = *reinterpret_cast<uintptr_t*>(arg0);
uintptr_t fn_addr = *reinterpret_cast<uintptr_t*>(vtable + 0xCu);
uint32_t (*fn)(int32_t*) = reinterpret_cast<uint32_t(*)(int32_t*)>(fn_addr);
uint32_t ret = fn(arg0);
return FUN_002fec20(reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(arg0) + 4u), arg1, ret);
}
