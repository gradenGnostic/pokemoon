// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void sub_3b4638(uint32_t*);
extern "C" void sub_3b45a0(uint32_t*);
extern "C" bool Auto_004a0b5c(uint32_t* arg0) __asm__("Auto_004a0b5c");
extern "C" bool Auto_004a0b5c(uint32_t* arg0) {
uint32_t t1[2];
sub_3b4638(t1);
if (((int32_t)arg0[1] < (int32_t)t1[1]) || (arg0[1] == t1[1] && arg0[0] < t1[0])) return true;
uint32_t t2[2];
sub_3b45a0(t2);
return (((int32_t)t2[1] < (int32_t)arg0[1]) || (t2[1] == arg0[1] && t2[0] < arg0[0]));
}
