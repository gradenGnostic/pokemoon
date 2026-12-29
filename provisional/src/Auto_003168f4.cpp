// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_0033efb0(void*, void*);
extern "C" void Auto_003168f4() __asm__("Auto_003168f4");
extern "C" void Auto_003168f4() {
uint32_t* g1 = (uint32_t*)(uintptr_t)0x0031694C;
uint32_t* g2 = (uint32_t*)(uintptr_t)0x00316950;
uint32_t* globalObj = (uint32_t*)(uintptr_t)*g2;
uint8_t sp[0x1c] = {};
*(uint32_t*)(void*)sp = *g1;
*(uint32_t*)(void*)(sp + 4) = (uint32_t)-1;
sp[8] = 0x10;
*(uint32_t*)(void*)(sp + 0x0c) = 0;
sp[0x10] = 1;
*(uint32_t*)(void*)(sp + 0x14) = 0;
*(uint32_t*)(void*)(sp + 0x18) = 0;
FUN_0033efb0((void*)globalObj, (void*)sp);
*g1 = 0;
}
