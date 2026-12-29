// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void FUN_00279e68(void);
extern uint32_t DAT_00279ed4;
extern "C" void Auto_00279e98(int32_t arg0) __asm__("Auto_00279e98");
extern "C" void Auto_00279e98(int32_t arg0) {
uintptr_t fn;
uint8_t* base;
if (arg0 != 0) FUN_00279e68();
base = (uint8_t*)(uintptr_t)DAT_00279ed4;
fn = (uintptr_t)*(uint32_t*)(base + 0x40u);
if (fn != 0u) ((void (*)(uint32_t))fn)(*(uint32_t*)(base + 0x80u));
fn = (uintptr_t)*(uint32_t*)(base + 0x44u);
if (fn != 0u) {
  ((void (*)(uint32_t))fn)(*(uint32_t*)(base + 0x84u));
  return;
}
return;
}
