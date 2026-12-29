// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
int32_t FUN_00535e24(uint32_t*);
int32_t FUN_0053451c(uint32_t*, void*, uint32_t);
int32_t FUN_00534780(uint32_t*, void*, uint32_t);
extern "C" int32_t Auto_005363f4(uint32_t* arg0, int32_t arg1) __asm__("Auto_005363f4");
extern "C" int32_t Auto_005363f4(uint32_t* arg0, int32_t arg1) {
int32_t r = FUN_00535e24(arg0); if (r != 0) return r; if (arg1 == 0) { void* s = *reinterpret_cast<void**>(reinterpret_cast<void*>(static_cast<uintptr_t>(0x53644C))); r = FUN_0053451c(arg0, s, 4); if (r != 0) return r; } if (arg1 == 2) { void* s = *reinterpret_cast<void**>(reinterpret_cast<void*>(static_cast<uintptr_t>(0x536450))); return FUN_00534780(arg0, s, 1); } return 0;
}
