// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t sub_00492588(void* arg0, uint32_t arg1);
extern void sub_0031CA30(void* arg0, uint32_t arg1, uint32_t arg2);
extern "C" void Auto_0031ca00(void* arg0, uint32_t arg1, uint32_t arg2) __asm__("_ZN3pml8pokepara9CoreParam14AddEffortPowerENS0_7PowerIDEj");
extern "C" void Auto_0031ca00(void* arg0, uint32_t arg1, uint32_t arg2) {
uint32_t val = sub_00492588(arg0, arg1) + arg2;
if (val > 0xFC) val = 0xFC;
sub_0031CA30(arg0, arg1, val);
}
