// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t sub_3ad9d8(void);
void sub_1076a8(void);
uint32_t sub_107730(uint32_t arg0);
extern "C" uint32_t Auto_003a97fc() __asm__("Auto_003a97fc");
extern "C" uint32_t Auto_003a97fc() {
uint32_t r4 = sub_3ad9d8();
sub_1076a8();
*(uint32_t *)(*(uint32_t *)0x003A9824) = 0;
return sub_107730(r4);
}
