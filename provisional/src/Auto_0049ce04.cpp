// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* PTR_0049CE20;
void* FUN_0047816c(void* arg0);
extern "C" uint32_t Auto_0049ce04() __asm__("Auto_0049ce04");
extern "C" uint32_t Auto_0049ce04() {
void* l_ptr;
l_ptr = FUN_0047816c((uint8_t*)(*(void**)PTR_0049CE20) + 0x24);
return *(uint32_t*)((uint8_t*)l_ptr + 0x64);
}
