// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void FUN_002c3850(void* arg0, uint32_t arg1);
extern "C" void Auto_003ac88c(uint8_t* arg0, int32_t arg1) __asm__("Auto_003ac88c");
extern "C" void Auto_003ac88c(uint8_t* arg0, int32_t arg1) {
uint8_t* base = (uint8_t*)(uintptr_t)*(uint32_t*)((uint8_t*)arg0 + 0x0c);
uint32_t idx = *(uint32_t*)((uint8_t*)arg0 + 0x10);
uint8_t* entry = base + idx * 188;
if (*(uint32_t*)entry == 0) return;
if (*(uint32_t*)(entry + 4) != (uint32_t)arg1) return;
FUN_002c3850((uint8_t*)(uintptr_t)*(uint32_t*)((uint8_t*)arg0 + 8) + 0x0c, *(uint32_t*)(entry + 8));
*(uint32_t*)entry = 0;
}
