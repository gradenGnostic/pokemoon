// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_001076a8(uint32_t arg0);
void FUN_00107730(uint32_t arg0);
uint32_t FUN_00286ecc(void);
uint32_t FUN_00164a64(void);
uint32_t FUN_00287840(uint32_t arg0, uint32_t arg1, uint32_t* arg2, uint32_t arg3, uint32_t arg4);
extern uint32_t DAT_002872ec;
extern uint32_t* DAT_002872f0;
extern uint32_t DAT_002872f4;
extern uint32_t DAT_002872f8;
extern uint32_t DAT_002872fc;
extern uint32_t DAT_00287304;
extern "C" uint32_t Auto_00287248(uint32_t* arg0, uint32_t arg1, uint32_t* arg2, uint32_t arg3, uint32_t arg4) __asm__("Auto_00287248");
extern "C" uint32_t Auto_00287248(uint32_t* arg0, uint32_t arg1, uint32_t* arg2, uint32_t arg3, uint32_t arg4) {
uint32_t lockobj = DAT_002872ec;
FUN_001076a8(lockobj);
uint32_t flag = 0;
if (DAT_002872f0[1] != 0) { flag = 1; }
FUN_00107730(lockobj);
if (flag == 0) {
  uint32_t r = FUN_00286ecc();
  if (r == 0) { return DAT_002872f4; }
}
{
  uint32_t r = FUN_00164a64();
  if (r == 0) { return DAT_002872f8; }
}
{
  uint32_t fallback = DAT_002872fc;
  if ((arg0 == 0) || (arg2 == 0)) { return fallback; }
  {
    uint32_t v = arg0[0];
    if (v == 0) { return DAT_00287304; }
    return FUN_00287840(v, arg1, arg2, arg3, arg4);
  }
}
}
