// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
double FUN_002343fc(int32_t, uint32_t*, uint32_t);
extern "C" double Auto_00242d80(int32_t arg0, uint32_t arg1) __asm__("Auto_00242d80");
extern "C" double Auto_00242d80(int32_t arg0, uint32_t arg1) {
uint32_t t = arg1;
return FUN_002343fc(arg0, &t, 4);
}
