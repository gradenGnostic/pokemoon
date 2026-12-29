// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_00541fa8(uint32_t*, uint32_t*);
extern "C" void Auto_001f6ab4(uint32_t* arg0, uint32_t arg1) __asm__("Auto_001f6ab4");
extern "C" void Auto_001f6ab4(uint32_t* arg0, uint32_t arg1) {
uint32_t* obj = arg0 + 3;
uint32_t* vt = (uint32_t*)*obj;
((void (*)(uint32_t*))(uintptr_t)vt[2])(obj);
uint32_t tmp;
FUN_00541fa8(arg0 + 13, &tmp);
vt = (uint32_t*)*obj;
((void (*)(uint32_t*))(uintptr_t)vt[3])(obj);
}
