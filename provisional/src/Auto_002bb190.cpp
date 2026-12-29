// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* g_const_ptr_2bb190;
void helper_25aff4(int8_t, uint32_t*, uint32_t*);
void helper_25beb8(int8_t, uint32_t, uint32_t);
void helper_25b460(void);
int32_t helper_25bdc8(void);
extern "C" void Auto_002bb190(uint8_t* arg0) __asm__("Auto_002bb190");
extern "C" void Auto_002bb190(uint8_t* arg0) {
if (arg0[0] == 0) { for (int i = 0; i < 2; ++i) { uint8_t* base = arg0 + (uintptr_t)i * 4; helper_25aff4((int8_t)i, (uint32_t*)(base + 0x6c), (uint32_t*)(base + 0x274)); helper_25beb8((int8_t)i, 0u, 0u); } uint32_t* arr = (uint32_t*)(arg0 + 0x74); for (int i = 0; i < 128; ++i) arr[i] = 0u; void* cur = g_const_ptr_2bb190; for (int i = 0; i < 5; ++i) { *(void**)(arg0 + 0x78 + (uintptr_t)i * 4) = cur; cur = (uint8_t*)cur + 4; } helper_25b460(); int32_t res = helper_25bdc8(); if (res == 0) arg0[1] = 0; else if (res == 1) arg0[1] = 1; else if (res == 2) arg0[1] = 2; arg0[0] = 1; }
}
