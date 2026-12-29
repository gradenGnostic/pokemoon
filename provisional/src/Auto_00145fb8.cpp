// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" int32_t Auto_00145fb8(int32_t* arg0, int32_t arg1, int32_t arg2, int32_t arg3, int32_t arg4) __asm__("Auto_00145fb8");
extern "C" int32_t Auto_00145fb8(int32_t* arg0, int32_t arg1, int32_t arg2, int32_t arg3, int32_t arg4) {
if (arg0 == nullptr) return 0;
uintptr_t vtable = static_cast<uintptr_t>(*arg0);
if (vtable == 0) return 0;
uintptr_t fn = *reinterpret_cast<uintptr_t*>(vtable + 0x8);
if (fn == 0) return 0;
return reinterpret_cast<int32_t (*)(int32_t*, int32_t, int32_t, int32_t, int32_t)>(fn)(arg0, arg1, arg2, arg3, arg4);
}
