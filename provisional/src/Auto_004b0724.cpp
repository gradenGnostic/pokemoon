// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void sub_3ded8c(void*);
void* sub_3de8c8(void*, uint32_t);
void sub_357688(void*);
extern "C" void Auto_004b0724(void* arg0, uint32_t arg1, uint32_t arg2) __asm__("Auto_004b0724");
extern "C" void Auto_004b0724(void* arg0, uint32_t arg1, uint32_t arg2) {
uint8_t tmp[12];
sub_3ded8c(tmp);
void* r = sub_3de8c8(tmp, arg2);
sub_357688(r);
}
