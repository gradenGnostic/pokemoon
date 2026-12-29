// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* sub_003ad4c4(uint32_t);
void sub_003ac044(void*, void*);
extern "C" void* Auto_003ac0c0(void* arg0, uint32_t arg1) __asm__("Auto_003ac0c0");
extern "C" void* Auto_003ac0c0(void* arg0, uint32_t arg1) {
void* r0 = sub_003ad4c4(arg1);
void* obj = *(void**)((uint8_t*)arg0 + 0x14);
sub_003ac044(obj, r0);
return *(void**)((uint8_t*)arg0 + 0x14);
}
