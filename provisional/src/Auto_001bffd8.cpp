// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
static double (*g_001bffd8_fp)(void);
static uint8_t g_001bffd8_flag;
void* FUN_00245a60(uint8_t);
void FUN_001bc340(void*, int32_t, uint32_t, void*);
extern "C" void Auto_001bffd8(void* arg0, int32_t arg1, uint32_t arg2) __asm__("Auto_001bffd8");
extern "C" void Auto_001bffd8(void* arg0, int32_t arg1, uint32_t arg2) {
double result = 0.0; if (g_001bffd8_fp != 0) { result = g_001bffd8_fp(); } void* r8 = &result; if (g_001bffd8_flag != 0) { void* r4 = FUN_00245a60(g_001bffd8_flag); r4 = (void*)((uintptr_t)r4 + 0x50U); void** vt = *(void***)r4; void (*m8)(void*) = *(void (**)(void*))((uint8_t*)vt + 8); m8(r4); FUN_001bc340(arg0, arg1, arg2, r8); void** vt2 = *(void***)r4; void (*mc)(void*) = *(void (**)(void*))((uint8_t*)vt2 + 0xC); mc(r4); } else { FUN_001bc340(arg0, arg1, arg2, r8); }
}
