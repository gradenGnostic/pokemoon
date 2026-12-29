// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void FUN_002da2d0(void*, uint32_t, uint32_t);
extern uint32_t FUN_0048ce5c(void*, uint32_t);
extern void FUN_002e9870(void*, void*, void*, void*);
extern "C" void Auto_002d8c94(void* arg0, uint32_t arg1) __asm__("Auto_002d8c94");
extern "C" void Auto_002d8c94(void* arg0, uint32_t arg1) {
uint8_t* base = (uint8_t*)arg0;
uint8_t* p = *(uint8_t**)base;
uint8_t* c = *(uint8_t**)(p + 0x0C);
uint32_t b = *(uint8_t*)(c + 0x88);
FUN_002da2d0(c, b, arg1);
p = *(uint8_t**)base;
uint8_t* c2 = *(uint8_t**)(p + 0x0C);
uint32_t b2 = *(uint8_t*)(c2 + 0x88);
uint32_t idx = FUN_0048ce5c(c2, b2);
uint32_t limit = *(uint32_t*)(base + 0x18);
if (limit < idx) {
  idx = 7;
} else {
  uint8_t* tbl = *(uint8_t**)(base + 0x14);
  idx = *(uint8_t*)(tbl + idx * 6);
}
uint32_t limit2 = *(uint32_t*)(base + 0x18);
if (idx > limit2) return;
uint8_t* tbl2 = *(uint8_t**)(base + 0x14);
uint32_t idx2 = *(uint8_t*)(tbl2 + idx * 6);
void* sel = *(void**)(base + idx2 * 4 + 0x1C);
if (sel == 0) return;
void* f8 = *(void**)(base + 8);
void* p14 = *(void**)(*(uint8_t**)base + 0x14);
FUN_002e9870(f8, p14, sel, f8);
}
