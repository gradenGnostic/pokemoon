// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void sub_002ba2fc(void*);
void sub_002c28d8(void*);
void sub_002c2034(void*);
void sub_0030181c(void*);
extern void* DAT_002bae88;
extern "C" void Auto_002bae10(void* arg0) __asm__("Auto_002bae10");
extern "C" void Auto_002bae10(void* arg0) {
void* self = arg0;
*(void**)self = DAT_002bae88;
sub_002ba2fc(self);
void* r4 = *(void**)((uint8_t*)self + 0x130);
while (r4) {
if (*(uint8_t*)((uint8_t*)r4 + 0x139)) sub_002c28d8(r4);
r4 = *(void**)((uint8_t*)r4 + 0x1ac);
}
r4 = *(void**)((uint8_t*)self + 0x130);
while (r4) {
sub_002c2034(r4);
r4 = *(void**)((uint8_t*)r4 + 0x1ac);
}
*(void**)((uint8_t*)self + 0x130) = 0;
*(uint8_t*)((uint8_t*)self + 5) = 0;
sub_0030181c(self);
}
