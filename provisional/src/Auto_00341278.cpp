// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
int32_t FUN_00340f28(int32_t arg0);
void FUN_0016b7c8(void);
int32_t FUN_001690f0(int16_t* arg0);
void FUN_0033e190(void* arg0);
int32_t FUN_003410ec(void);
int32_t FUN_003411c8(int32_t arg0);
void FUN_00341050(void);
extern "C" int32_t Auto_00341278(int32_t arg0, int16_t* arg1, uint32_t arg2, int32_t* arg3) __asm__("Auto_00341278");
extern "C" int32_t Auto_00341278(int32_t arg0, int16_t* arg1, uint32_t arg2, int32_t* arg3) {
int32_t v_check = FUN_00340f28(arg0);
if (v_check != 0) {
  return v_check;
}
FUN_0016b7c8();
{
  int32_t v_local = FUN_001690f0(arg1);
  FUN_0033e190(&v_local);
}
{
  int32_t v_result = FUN_003410ec();
  if (v_result != 0) {
    FUN_003411c8(arg0);
    return v_result;
  }
}
FUN_00341050();
return FUN_003411c8(arg0);
}
