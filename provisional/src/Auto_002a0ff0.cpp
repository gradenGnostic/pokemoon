// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_002a0ff0(uint32_t arg0, uint32_t* arg1, uint32_t arg2, uint32_t arg3) __asm__("Auto_002a0ff0");
extern "C" void Auto_002a0ff0(uint32_t arg0, uint32_t* arg1, uint32_t arg2, uint32_t arg3) {
uint32_t base=*arg1;
void (*f1)(uint32_t*, uint32_t, uint32_t)=(void(*)(uint32_t*, uint32_t, uint32_t))*(uint32_t*)((uint8_t*)(uintptr_t)base + 0x28);
f1(arg1, arg0, arg2);
uint32_t base2=*arg1;
void (*f2)(uint32_t*, uint32_t)=(void(*)(uint32_t*, uint32_t))*(uint32_t*)((uint8_t*)(uintptr_t)base2 + 0x10);
f2(arg1, arg3);
}
