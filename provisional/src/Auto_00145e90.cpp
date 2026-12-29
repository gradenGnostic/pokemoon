// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" int32_t Auto_00145e90(int32_t arg0) __asm__("Auto_00145e90");
extern "C" int32_t Auto_00145e90(int32_t arg0) {
if (arg0 == 0) return 0;
uintptr_t mid = *reinterpret_cast<uintptr_t*>(static_cast<uintptr_t>(arg0) + 0x18);
if (mid == 0) return 0;
uintptr_t fn = *reinterpret_cast<uintptr_t*>(mid + 0x78);
if (fn == 0) return 0;
return reinterpret_cast<int32_t (*)(int32_t)>(fn)(arg0);
}
