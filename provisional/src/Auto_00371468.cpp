// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t* FUN_00373464(uint32_t*, uint32_t, uint32_t, uint32_t);
int32_t FUN_0010ef40(uint32_t*);
void FUN_00107750(int32_t);
extern "C" uint32_t* Auto_00371468(uint32_t* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) __asm__("Auto_00371468");
extern "C" uint32_t* Auto_00371468(uint32_t* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) {
uint32_t* obj = FUN_00373464(arg0, arg1, arg2, arg3);
obj[4] = 0;
uint32_t generated = 0;
int32_t status = FUN_0010ef40(&generated);
if (status >= 0) {
    obj[4] = generated;
    status = 0;
}
if (status < 0) {
    FUN_00107750(status);
}
return obj;
}
