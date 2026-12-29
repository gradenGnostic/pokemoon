// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t sub_00492BB0(uint32_t arg0);
uint32_t sub_004910DC(uint32_t arg0);
extern "C" uint32_t Auto_004928e0(uint32_t arg0) __asm__("_ZN8PokeTool9nakayoshi13GetFriendshipEPKN3pml8pokepara9CoreParamEPKN8Savedata8MyStatusE");
extern "C" uint32_t Auto_004928e0(uint32_t arg0) {
uint32_t v0 = sub_00492BB0(arg0);
if (v0 != 0) {
  return sub_004910DC(arg0);
}
return arg0;
}
