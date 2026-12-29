// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_00238d5c(void);
uint32_t FUN_00479224(void* arg0, const void* arg1, uint32_t arg2);
uint16_t FUN_001dd7dc(void* arg0, void* arg1);
extern uint8_t DAT_001d3940[];
extern "C" void Auto_001d3840(void* arg0, uint32_t arg1) __asm__("Auto_001d3840");
extern "C" void Auto_001d3840(void* arg0, uint32_t arg1) {
uint8_t* self = (uint8_t*)arg0;
uint8_t* g = (uint8_t*)FUN_00238d5c();
if (g == 0) return;
g = (uint8_t*)FUN_00238d5c();
uint8_t* r7 = *(uint8_t**)(g + 0x100);
if (r7 == 0) return;
if (*(uint8_t*)(self + 0x1b0) != 0) return;
g = (uint8_t*)FUN_00238d5c();
r7 = *(uint8_t**)(g + 0x100);
uint8_t* found = 0;
uint8_t* head = *(uint8_t**)(self + 0x1a0);
uint8_t* node = *(uint8_t**)(head);
while (node != head) {
  if (FUN_00479224(node + 8, DAT_001d3940, 0) != 0) {
    found = (uint8_t*)FUN_00479224(node + 8, DAT_001d3940, 0);
    break;
  }
  node = *(uint8_t**)(node);
  head = *(uint8_t**)(self + 0x1a0);
}
if (r7 == 0 || found == 0) return;
uint32_t a0 = (uint32_t)(uintptr_t)found;
uint8_t a1 = (uint8_t)arg1;
uint32_t a2 = *(uint32_t*)(self + 0x1b8);
if (*(uint32_t*)(r7 + 8) == 0) return;
uint16_t h = FUN_001dd7dc((void*)r7, (void*)found);
uint16_t hv = h;
uint8_t* obj = *(uint8_t**)(r7 + 8);
((void (*)(uint8_t*, uint32_t*, uint8_t*, uint16_t*, uint32_t*))(uintptr_t)*(uint32_t*)((uint8_t*)(uintptr_t)*(uint32_t*)obj + 0x30))(obj, &a0, &a1, &hv, &a2);
}
