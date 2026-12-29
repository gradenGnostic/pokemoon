// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void sub_003ded8c(void*);
void* sub_003de8c8(void*, void*);
void sub_00357688(void*);
extern "C" void Auto_003cb8f4(void* arg0, void* arg1, void* arg2) __asm__("Auto_003cb8f4");
extern "C" void Auto_003cb8f4(void* arg0, void* arg1, void* arg2) {
uint8_t local_0xc[12];
sub_003ded8c(local_0xc);
void* r0 = sub_003de8c8(local_0xc, arg2);
sub_00357688(r0);
}
