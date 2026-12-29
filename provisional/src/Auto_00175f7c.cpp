// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t DAT_00175fd8;
extern void FUN_0010820c(void* arg0);
extern "C" void* Auto_00175f7c(void* arg0) __asm__("Auto_00175f7c");
extern "C" void* Auto_00175f7c(void* arg0) {
uint8_t* base = (uint8_t*)arg0;
uint32_t field_c = *(uint32_t*)(base + 0x0c);
uint32_t vptr = DAT_00175fd8;
*(uint32_t*)base = vptr;
if (field_c != 0) { FUN_0010820c((void*)(uintptr_t)vptr); }
void* field_10 = *(void**)(base + 0x10);
if (field_10 != 0) { FUN_0010820c(field_10); }
uint8_t* slot = base + 0x10;
uint8_t* node = *(uint8_t**)slot;
if (node != 0) {
  do {
    uint8_t* next = *(uint8_t**)(node + 4);
    *(void**)(node + 4) = 0;
    *(void**)(node + 0) = 0;
    node = next;
  } while (node != 0);
  *(void**)slot = 0;
}
return base;
}
