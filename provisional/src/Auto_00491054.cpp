// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void sub_0031A3B0(void *arg0);
uint8_t *sub_00491604(void *arg0, uint32_t arg1);
void sub_0031A338(void *arg0);
extern "C" uint32_t Auto_00491054(void* arg0) __asm__("Auto_00491054");
extern "C" uint32_t Auto_00491054(void* arg0) {
sub_0031A3B0(arg0);
uint8_t *p = sub_00491604(arg0, 0u);
uint32_t v = *(uint32_t *)(p + 0x34);
uint32_t r4 = v >> 31;
sub_0031A338(arg0);
return r4;
}
