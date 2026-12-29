// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
int32_t FUN_0027e258(int32_t*);
void FUN_0010820c();
extern "C" void Auto_0027d94c(int32_t* arg0, uint8_t arg1) __asm__("Auto_0027d94c");
extern "C" void Auto_0027d94c(int32_t* arg0, uint8_t arg1) {
int32_t local_0 = 0;
int32_t result = FUN_0027e258(&local_0);
if (result < 0) {
    FUN_0010820c();
}
if (*arg0 != 0) {
    /* svc #0x23 with r0 = *arg0 */
    *arg0 = 0;
}
*arg0 = local_0;
(void)arg1;
}
