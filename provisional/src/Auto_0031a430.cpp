// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t sub_00491D80(void* arg0);
extern void sub_0031A45C(void* arg0, uint16_t arg1);
extern "C" void Auto_0031a430(void* arg0, uint32_t arg1) __asm__("_ZN3pml8pokepara9CoreParam5SetHpEj");
extern "C" void Auto_0031a430(void* arg0, uint32_t arg1) {
void* block = *(void**)((uint8_t*)arg0 + 0x0C);
uint32_t maxhp = sub_00491D80(block);
uint32_t hp = arg1;
if (maxhp < hp) hp = maxhp;
sub_0031A45C(block, (uint16_t)hp);
}
