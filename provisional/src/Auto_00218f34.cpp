// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t FUN_00205120(uint32_t*, int32_t, int32_t, int32_t, int32_t, uint8_t*, int32_t);
extern "C" uint32_t Auto_00218f34(int32_t arg0, int32_t arg1, int32_t arg2, int32_t arg3, int32_t arg4, int32_t arg5) __asm__("Auto_00218f34");
extern "C" uint32_t Auto_00218f34(int32_t arg0, int32_t arg1, int32_t arg2, int32_t arg3, int32_t arg4, int32_t arg5) {
int32_t r5 = arg4; int32_t r6 = arg5; int32_t found = 0; uint32_t* obj = (uint32_t*)r5; uint32_t* endp = (uint32_t*)*(const uint32_t*)((uintptr_t)obj + 0x7c); uint32_t* cur = (uint32_t*)*(const uint32_t*)((uintptr_t)obj + 0x78); if (endp != cur) { int8_t r7 = *(const int8_t*)((uintptr_t)arg2 + 0x10); do { int8_t sb = *(const int8_t*)((uintptr_t)cur + 5); cur = (uint32_t*)((uintptr_t)cur + 0x28); if (sb == r7) found = 1; } while (endp != cur); } if (found == 0) return 0; uint8_t b = (r6 != 0) ? 1 : 0; return FUN_00205120((uint32_t*)((uintptr_t)arg0 + 0x18), arg1, arg2, arg3, r5, &b, r6);
}
