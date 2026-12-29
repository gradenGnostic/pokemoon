// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint8_t unk_003CCE00[];
void sub_003c8ad4(void*);
extern "C" void* Auto_003ccdd8(void* arg0) __asm__("Auto_003ccdd8");
extern "C" void* Auto_003ccdd8(void* arg0) {
*(uint8_t**)arg0 = unk_003CCE00;
*(uint8_t**)((uint8_t*)arg0 + 0x18) = unk_003CCE00 + 0x28;
sub_003c8ad4((uint8_t*)arg0 + 0x18);
return arg0;
}
