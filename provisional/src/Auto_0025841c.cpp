// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t FUN_00258468(uint32_t arg0);
extern uint32_t DAT_00258448;
extern "C" void Auto_0025841c(uint32_t arg0) __asm__("Auto_0025841c");
extern "C" void Auto_0025841c(uint32_t arg0) {
uint32_t idx;
uint32_t obj;
uint32_t vfn;
idx = FUN_00258468(arg0);
obj = ((uint32_t*)(uintptr_t)DAT_00258448)[idx];
vfn = *(uint32_t*)(uintptr_t)(*(uint32_t*)(uintptr_t)obj + 0x10);
((void (*)(uint32_t))(uintptr_t)vfn)(obj);
((uint32_t*)(uintptr_t)DAT_00258448)[idx] = 0;
}
