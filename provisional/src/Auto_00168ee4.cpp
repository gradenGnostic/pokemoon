// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void sub_0x16b2a0(uint32_t*, void*);
extern "C" uint32_t Auto_00168ee4(uint32_t arg0) __asm__("Auto_00168ee4");
extern "C" uint32_t Auto_00168ee4(uint32_t arg0) {
uint32_t base = *(uint32_t*)0x00168F08;
*(uint32_t*)(base + 0x10) = arg0;
uint32_t t = arg0;
uint32_t g2 = *(uint32_t*)0x00168F0C;
sub_0x16b2a0(&t, reinterpret_cast<void*>(g2));
return 0;
}
