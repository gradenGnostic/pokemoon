// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* sub_00103B18(void* arg0);
void* sub_0030181C(void* arg0);
extern "C" void* Auto_00103b0c(void* arg0) __asm__("_ZNSt14__rw_exceptionD0Ev");
extern "C" void* Auto_00103b0c(void* arg0) {
arg0 = sub_00103B18(arg0);
arg0 = sub_0030181C(arg0);
return arg0;
}
