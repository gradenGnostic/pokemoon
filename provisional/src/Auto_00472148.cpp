// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t DAT_0047220C;
extern uint32_t DAT_00472210;
extern void* DAT_00472214;
extern const void* DAT_00472218;
extern void* FUN_00105500(uint32_t);
extern void* FUN_004692C8(void*);
extern void* FUN_004B4968(void*, void*);
extern void FUN_00100050(void*, const void*, uint32_t, uint32_t);
extern "C" void* Auto_00472148(void* arg0, void* arg1) __asm__("Auto_00472148");
extern "C" void* Auto_00472148(void* arg0, void* arg1) {
uint8_t* base = (uint8_t*)arg0;
*(uint32_t*)(base + 0) = DAT_0047220C;
*(void**)(base + 4) = (void*)0;
*(void**)(base + 8) = (void*)0;
*(uint32_t*)(base + 12) = 0;
*(void**)(base + 16) = (void*)0;
*(void**)(base + 20) = (void*)0;
uint8_t* a = (uint8_t*)FUN_00105500(0x260u);
if (a) {
  *(uint32_t*)(a + 0) = 0;
  *(uint32_t*)(a + 4) = 0;
  *(uint32_t*)(a + 8) = DAT_00472210;
  *(uint32_t*)(a + 12) = 0xFFFFFFFFu;
  a = (uint8_t*)FUN_004692C8(a + 16);
  a = a - 0x10;
  *(uint8_t*)(a + 0x258) = 0;
}
*(void**)(base + 4) = a;
uint8_t* found = (uint8_t*)FUN_004B4968(DAT_00472214, arg1);
if (found) {
  *(uint32_t*)(found + 0) = 0x260u;
  *(uint32_t*)(found + 4) = 10u;
  FUN_00100050(found, DAT_00472218, 0x260u, 10u);
}
*(void**)(base + 8) = found;
*(uint32_t*)(base + 12) = 10u;
uint8_t* p = *(uint8_t**)(base + 4);
*(void**)p = p;
*(void**)(p + 4) = p;
return arg0;
}
