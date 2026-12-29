// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_00148b68(void);
void FUN_0013db48(void* arg0);
extern void* DAT_00148BC8;
extern "C" uint32_t Auto_00148bb0() __asm__("Auto_00148bb0");
extern "C" uint32_t Auto_00148bb0() {
FUN_00148b68();
FUN_0013db48(DAT_00148BC8);
return 1;
}
