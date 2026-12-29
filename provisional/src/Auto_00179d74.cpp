// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t DAT_00179E28;
extern uint32_t DAT_00179E2C;
extern uint32_t DAT_00179E30;
extern uint32_t DAT_00179E34;
uint32_t FUN_0017c3e0(void* arg0);
void FUN_00179e38(void* arg0);
void FUN_00233734(void* arg0, void* arg1);
uint32_t FUN_00543010(void* arg0);
uint32_t FUN_00190a78(void* arg0, uint32_t arg1, uint32_t arg2);
uint32_t FUN_001a6f20(void* arg0, void* arg1);
void FUN_001824ac(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3);
extern "C" uint32_t Auto_00179d74(void* arg0, void* arg1, uint16_t arg2) __asm__("Auto_00179d74");
extern "C" uint32_t Auto_00179d74(void* arg0, void* arg1, uint16_t arg2) {
if (FUN_0017c3e0(arg0) == 0) {
  FUN_001824ac((void*)(uintptr_t)DAT_00179E34, 0x34, 0xe000000e, 0);
  return 0;
}
FUN_00179e38(arg0);
FUN_00233734((void*)((uint8_t*)arg0 + 0x78), arg1);
uint32_t old = *(uint32_t*)((uint8_t*)arg0 + 0x94);
*(uint16_t*)((uint8_t*)arg0 + 0x98) = (uint16_t)arg2;
if (old != 0) {
  uint32_t fn = *(uint32_t*)((uint8_t*)(uintptr_t)(*(uint32_t*)(uintptr_t)old) + 4);
  ((void (*)(void*))(uintptr_t)fn)((void*)(uintptr_t)old);
  *(uint32_t*)((uint8_t*)arg0 + 0x94) = 0;
}
uint32_t ctx = 0;
if (*(uint8_t*)(uintptr_t)DAT_00179E28 != 0) {
  ctx = FUN_00543010((void*)(uintptr_t)(*(uint32_t*)(uintptr_t)DAT_00179E2C));
}
uint32_t obj = FUN_00190a78((void*)(uintptr_t)DAT_00179E30, 4, ctx);
uint32_t res = FUN_001a6f20((void*)(uintptr_t)(*(uint32_t*)((uint8_t*)(uintptr_t)obj + 0x24)), arg0);
*(uint32_t*)((uint8_t*)arg0 + 0x94) = res;
return 1;
}
