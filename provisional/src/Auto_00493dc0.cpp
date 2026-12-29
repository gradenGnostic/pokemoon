// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern int32_t FUN_00492da4(void*);
extern int32_t FUN_00492d4c(void*, int32_t);
extern int32_t FUN_00493470(void*);
extern int32_t FUN_001074bc(int32_t, int32_t, int32_t);
extern "C" uint32_t Auto_00493dc0(void* arg0, int32_t arg1) __asm__("Auto_00493dc0");
extern "C" uint32_t Auto_00493dc0(void* arg0, int32_t arg1) {
uint8_t* __p = (uint8_t*)arg0; int32_t __mode = arg1; uint8_t __count = __p[0x18]; uint32_t __i = 0; if (__count == 0) return 6; while (true) { if (__i >= 6) { FUN_001074bc(0, 0, 0); } else { void* __slot = *(void**)(__p + __i * 4); if (__slot != 0 && FUN_00492da4(__slot) == 0) { if (__mode == 0) { if (FUN_00492d4c(__slot, 2) == 0 && FUN_00493470(__slot) == 0) return __i; } else if (__mode == 1) { if (FUN_00492d4c(__slot, 2) == 0) return __i; } } } ++__i; __count = __p[0x18]; if (!(__count > __i)) break; } return 6;
}
