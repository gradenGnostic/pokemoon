// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_00367fe8(uint8_t *arg0, float arg1, float arg2, float arg3, float arg4);
void FUN_00323510(void *arg0);
extern "C" void Auto_00368790(uint8_t* arg0, float arg1, float arg2) __asm__("Auto_00368790");
extern "C" void Auto_00368790(uint8_t* arg0, float arg1, float arg2) {
uint32_t idx = *(uint32_t *)(*(uint8_t **)(arg0 + 0x10) + 0x40) & 0xffu;
float s18 = *(float *)0x00368874;
float s19 = *(float *)0x00368878;
if (idx < 11u) {
  /* switch table at 0x003687c4; case targets/bodies not recoverable from listing */
}
FUN_00367fe8(arg0, arg1, s18, s18, s19);
FUN_00367fe8(arg0, arg2, s19, s18, s18);
FUN_00323510(*(void **)(arg0 + 8));
}
