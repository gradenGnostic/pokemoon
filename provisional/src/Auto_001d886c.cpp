// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_00543010(void*);
void* FUN_00190a78(void*, uint32_t);
void FUN_001a5af4(void*);
void FUN_001b9e24(void*, void*);
extern "C" void Auto_001d886c(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) __asm__("Auto_001d886c");
extern "C" void Auto_001d886c(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) {
uint8_t* p = (uint8_t*)arg0;
uint32_t flag_slot = *(const uint32_t*)(uintptr_t)0x001D88E0;
if (*(const volatile uint8_t*)(uintptr_t)flag_slot != 0) {
  uint32_t global_slot = *(const uint32_t*)(uintptr_t)0x001D88E4;
  FUN_00543010(*(void**)(uintptr_t)global_slot);
}
void* obj = FUN_00190a78(*(void**)(uintptr_t)0x001D88E8, 4);
FUN_001a5af4(*(void**)((uint8_t*)obj + 0x24));
uint32_t a_slot = *(const uint32_t*)(uintptr_t)0x001D88EC;
void* sp[4];
sp[0] = *(void**)(uintptr_t)0x001D88F4;
sp[1] = *(void**)(uintptr_t)a_slot;
sp[2] = *(void**)(uintptr_t)(a_slot + 4);
sp[3] = (void*)(uintptr_t)0x001D88F0;
FUN_001b9e24(arg0, sp);
}
