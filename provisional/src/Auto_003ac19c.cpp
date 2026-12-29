// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_002c3850(void* arg0, void* arg1);
extern "C" void Auto_003ac19c(void* arg0, uint32_t arg1) __asm__("Auto_003ac19c");
extern "C" void Auto_003ac19c(void* arg0, uint32_t arg1) {
uint32_t idx = *(uint32_t*)((uint8_t*)arg0 + 0x10);
uint8_t* entry = (uint8_t*)(uintptr_t)*(uint32_t*)((uint8_t*)arg0 + 0x0C) + idx * 16;
if (*(uint32_t*)entry == 0) return;
if (*(uint32_t*)(entry + 4) != arg1) return;
uint8_t* obj = (uint8_t*)(uintptr_t)*(uint32_t*)((uint8_t*)arg0 + 0x08);
FUN_002c3850((void*)(obj + 0x0C), (void*)(uintptr_t)*(uint32_t*)(entry + 8));
*(uint32_t*)entry = 0;
}
