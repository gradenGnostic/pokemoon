// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern int32_t DAT_00186da8;
extern "C" void FUN_02332d0(void*);
extern "C" void Auto_00186d5c(int32_t arg0, int32_t* arg1, uint8_t* arg2, int32_t* arg3) __asm__("Auto_00186d5c");
extern "C" void Auto_00186d5c(int32_t arg0, int32_t* arg1, uint8_t* arg2, int32_t* arg3) {
int32_t val = *arg1; if (val == DAT_00186da8) { if (*(int32_t*)((uint8_t*)(uintptr_t)arg0 + 0x7c) == 0) { FUN_02332d0((void*)((uint8_t*)(uintptr_t)arg0 + 0x78)); } *arg2 = 2; *arg3 = DAT_00186da8; } else { *arg2 = 3; *arg3 = val; }
}
