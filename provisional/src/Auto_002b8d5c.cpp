// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_0025c10c(void*, uint32_t);
extern "C" void Auto_002b8d5c(int32_t arg0) __asm__("Auto_002b8d5c");
extern "C" void Auto_002b8d5c(int32_t arg0) {
uint32_t* o = (uint32_t*)(uintptr_t)arg0; if (o[16] != 1) { int32_t n = (int32_t)o[2]; if (n > 0) { for (int32_t i = 0; i < n; ++i) { if (o[i] != 0) FUN_0025c10c((void*)(uintptr_t)o[i], o[16]); } } }
}
