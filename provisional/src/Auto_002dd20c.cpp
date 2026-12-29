// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t FUN_0048cee0(void* arg0, uint32_t arg1);
extern "C" void Auto_002dd20c(void* arg0, uint32_t arg1) __asm__("Auto_002dd20c");
extern "C" void Auto_002dd20c(void* arg0, uint32_t arg1) {
uint32_t table[10];
const uint8_t* base = (const uint8_t*)(uintptr_t)*(const uint32_t*)(uintptr_t)0x002DD280U;
const uint32_t* src = (const uint32_t*)(base + 0x90);
for (int32_t i = 0; i < 10; i++) { table[i] = src[i]; }
uintptr_t p4 = (uintptr_t)*(const uint32_t*)((const uint8_t*)arg0 + 4);
void* a0 = (void*)(uintptr_t)*(const uint32_t*)((const uint8_t*)p4 + 0xC);
uint32_t a1b = (uint32_t)*(const uint8_t*)((const uint8_t*)arg0 + 0xC);
uint32_t hv = FUN_0048cee0(a0, a1b);
uint32_t w0 = table[arg1 * 2];
uint32_t w1 = table[arg1 * 2 + 1];
uint8_t* target = (uint8_t*)arg0 + ((int32_t)w1 >> 1);
uintptr_t fnaddr;
if ((w1 & 1U) == 0U) { fnaddr = (uintptr_t)w0; } else { fnaddr = (uintptr_t)*(const uint32_t*)((const uint8_t*)(uintptr_t)*(const uint32_t*)target + w0); }
((void (*)(void*, uint32_t))fnaddr)((void*)target, hv);
}
