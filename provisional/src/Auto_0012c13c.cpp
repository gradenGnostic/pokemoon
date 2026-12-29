// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_0012d268(void*, void*, uint32_t, uint32_t);
extern "C" uint32_t Auto_0012c13c(void* arg0, void* arg1, uint32_t arg2, uint32_t arg3) __asm__("Auto_0012c13c");
extern "C" uint32_t Auto_0012c13c(void* arg0, void* arg1, uint32_t arg2, uint32_t arg3) {
uint32_t idx = (arg3 >> 27) & 0x1Fu;
uint8_t cls = *((const uint8_t*)((uintptr_t)0x0012C03Cu + idx));
uint32_t bits = *((const uint8_t*)((uintptr_t)0x0012C084u + cls));
uint32_t n3 = arg3 << bits;
uint32_t n2 = arg2 - bits;
if ((int32_t)arg2 < (int32_t)bits) { FUN_0012d268(arg0, arg1, n2, n3); }
uintptr_t base = (uintptr_t)0x0012C05Cu;
uintptr_t target = base + *(const uint32_t*)(base + ((uintptr_t)cls * 4u));
return ((uint32_t (*)(void*, void*, uint32_t, uint32_t))target)(arg0, arg1, n2, n3);
}
