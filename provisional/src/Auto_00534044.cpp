// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t sub_00148818(void);
extern uint32_t sub_00148A20(uint32_t arg0);
extern void sub_00148938(void* arg0);
extern uint32_t sub_00144D2C(uint32_t* arg0, uint32_t arg1, uint32_t arg2);
extern uint32_t sub_00534278(void);
extern uint8_t g_005340C0;
extern "C" uint32_t* Auto_00534044(uint32_t arg0) __asm__("Auto_00534044");
extern "C" uint32_t* Auto_00534044(uint32_t arg0) {
uint8_t* base = (uint8_t*)(uintptr_t)arg0;
uint32_t local0 = 0;
uint32_t sbv = sub_00148818();
uint32_t (*fn)(void) = *(uint32_t(**)(void))(*(uint8_t**)(base + 0x2C));
uint32_t r7 = *(uint32_t*)&g_005340C0;
if (fn != 0) {
  uint8_t* r4 = (uint8_t*)(uintptr_t)sub_00148A20(8);
  if (r4 != 0) {
    uint32_t v = fn();
    sub_00144D2C(&local0, v, sbv);
    r7 = sub_00534278();
    if (r7 == 0) {
      *(uint32_t*)(r4 + 0) = local0;
      *(uint32_t*)(r4 + 4) = 0;
      *(uint8_t**)(base + 0x30) = r4;
    } else {
      sub_00148938(r4);
    }
  }
}
return (uint32_t*)(uintptr_t)r7;
}
