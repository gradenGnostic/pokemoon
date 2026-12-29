// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t sub_00491C44(void*);
extern void* sub_00491F88(void*);
extern uint32_t sub_00491EF8(void*);
extern void sub_003158A4(void*, uint32_t);
extern uint32_t sub_0031587C(uint32_t);
extern void sub_0031A94C(void*, uint32_t);
extern "C" void Auto_0031dcd4(void* arg0, uint32_t arg1) __asm__("_ZN3pml8pokepara9CoreParam9ChangeSexENS_3SexE");
extern "C" void Auto_0031dcd4(void* arg0, uint32_t arg1) {
uint32_t v = sub_00491C44(*(void**)((uint8_t*)arg0 + 12));
if (v == arg1) return;
void* v1 = sub_00491F88(*(void**)((uint8_t*)arg0 + 12));
uint32_t v2 = sub_00491EF8(*(void**)((uint8_t*)arg0 + 12));
sub_003158A4(v1, v2);
uint32_t r2 = (uint8_t)sub_0031587C(20);
uint32_t lo = 0;
uint32_t hi;
if (arg1 == 0) {
hi = 253;
} else if (arg1 == 1) {
lo = 1;
hi = 254;
} else {
lo = 255;
hi = 255;
}
if (lo <= r2 && r2 <= hi) {
sub_0031A94C(*(void**)((uint8_t*)arg0 + 12), arg1);
}
return;
}
