// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t *PTR_003ad1b8;
uint32_t sub_3AD9D8(uint32_t arg0, uint32_t arg1);
void sub_1076A8(uint32_t arg0);
void sub_1048B4(uint32_t arg0, uint32_t *arg1);
extern "C" void Auto_003ad068(uint32_t arg0, uint32_t arg1) __asm__("Auto_003ad068");
extern "C" void Auto_003ad068(uint32_t arg0, uint32_t arg1) {
uint32_t r5;

r5 = sub_3AD9D8(arg0, arg1);
sub_1076A8(r5);
*PTR_003ad1b8 = 0x18;
sub_1048B4(0x18, PTR_003ad1b8);
/* Truncated after 0x003AD090; epilogue/return not present in supplied bytes. */
}
