// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t sub_004919BC(void* arg0);
extern void sub_0031A2B4(void* arg0, uint8_t arg1);
extern "C" void Auto_0031a270(void* arg0, uint32_t arg1) __asm__("_ZN3pml8pokepara9CoreParam22SubOriginalFamiliarityEj");
extern "C" void Auto_0031a270(void* arg0, uint32_t arg1) {
void* block = *(void**)((uint8_t*)arg0 + 0x0C);
uint32_t cur = sub_004919BC(block);
uint32_t val;
if (cur >= arg1) {
    val = cur - arg1;
} else {
    val = 0;
}
if (val > 0xFF) val = 0xFF;
sub_0031A2B4(block, (uint8_t)val);
}
