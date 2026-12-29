// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t FUN_00105d40(void);
extern uint32_t FUN_00279e78(void);
extern "C" uint32_t Auto_00279f68() __asm__("Auto_00279f68");
extern "C" uint32_t Auto_00279f68() {
uint32_t v;
uint32_t f;
v = FUN_00105d40();
f = FUN_00279e78();
if ((f != 0u) && ((v & 0x20000000u) != 0u)) {
  if ((v & 0x10000000u) != 0u) return 1u;
}
return 0u;
}
