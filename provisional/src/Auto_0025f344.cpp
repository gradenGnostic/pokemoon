// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
int32_t FUN_00301170(const uint8_t* arg0);
int32_t FUN_00106a70(uint32_t* arg0, const uint8_t* arg1, int32_t arg2, int32_t arg3);
extern "C" int32_t Auto_0025f344(uint32_t* arg0, const uint8_t* arg1) __asm__("Auto_0025f344");
extern "C" int32_t Auto_0025f344(uint32_t* arg0, const uint8_t* arg1) {
uint32_t local = 0;
int32_t len = FUN_00301170(arg1);
int32_t result = FUN_00106a70(&local, arg1, len, 0);
if (result >= 0) {
  *arg0 = local;
}
return result;
}
