// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t FUN_00587aac(void*, void*);
extern void FUN_00587e3c(void*, uint32_t, uint32_t);
extern "C" uint32_t Auto_003c4eac(void* arg0) __asm__("Auto_003c4eac");
extern "C" uint32_t Auto_003c4eac(void* arg0) {
uint8_t* p = (uint8_t*)arg0;
if (*(uint32_t*)(p + 0x38) == 0) return 0;
uint32_t idx = *(uint32_t*)(p + 0x3C);
uint8_t* entry = *(uint8_t**)(p + 0x30) + (uintptr_t)idx * 16;
if (FUN_00587aac(p + 0x1C, entry) == 0) return 0;
uint32_t idx2 = *(uint32_t*)(p + 0x3C);
uint8_t* entry2 = *(uint8_t**)(p + 0x30) + (uintptr_t)idx2 * 16;
uint32_t size = *(uint32_t*)(*(uint8_t**)(entry2 + 4) + 0x0C);
uint32_t f14 = *(uint32_t*)(p + 0x14) + size;
uint32_t f0c = *(uint32_t*)(p + 0x0C);
if (f0c <= f14) f14 = f14 - f0c;
uint32_t f10 = *(uint32_t*)(p + 0x10) - size;
*(uint32_t*)(p + 0x10) = f10;
*(uint32_t*)(p + 0x14) = f14;
uint8_t* sub = p + 0x2C;
uint32_t limit = *(uint32_t*)(sub + 8);
uint32_t newIdx = idx2 + 1;
if (newIdx <= limit) {
  FUN_00587e3c(sub, idx2, newIdx);
} else {
  FUN_00587e3c(sub, idx2, limit);
  FUN_00587e3c(sub, 0, newIdx - limit);
}
uint32_t cur = *(uint32_t*)(sub + 0x10) + 1;
uint32_t lim2 = *(uint32_t*)(sub + 8);
if (cur >= lim2) cur = cur - lim2;
*(uint32_t*)(sub + 0x10) = cur;
*(uint32_t*)(sub + 0x0C) = *(uint32_t*)(sub + 0x0C) - 1;
return 1;
}
