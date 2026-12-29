// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t FUN_002783f0(void);
void FUN_002793b4(void);
uint32_t FUN_00279144(void);
extern "C" uint32_t Auto_00278930() __asm__("Auto_00278930");
extern "C" uint32_t Auto_00278930() {
uint32_t r0;

r0 = FUN_002783f0();
if (r0 == 0) {
    return *(uint32_t *)(uintptr_t)0x00278954U;
}
FUN_002793b4();
return FUN_00279144();
}
