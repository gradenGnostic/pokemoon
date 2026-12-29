// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint8_t* DAT_001078ac;
uint8_t* DAT_001078b0;
int32_t FUN_0010694c(int32_t*);
void FUN_0010820c(void);
uint32_t FUN_00301170(uint8_t*);
int32_t FUN_00106a70(int32_t*, uint8_t*, uint32_t, uint32_t);
extern "C" uint8_t* Auto_00107858(int32_t* arg0, uint8_t* arg1) __asm__("Auto_00107858");
extern "C" uint8_t* Auto_00107858(int32_t* arg0, uint8_t* arg1) {
if (FUN_0010694c(arg0) < 0) FUN_0010820c();
if (*arg0 != 0) return DAT_001078ac;
uint32_t len = FUN_00301170(arg1);
int32_t res = FUN_00106a70(arg0, arg1, len, 0u);
if (res < 0) return DAT_001078b0;
return (uint8_t*)res;
}
