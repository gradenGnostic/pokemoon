// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_001765a0(uint32_t*, float, float);
extern "C" void Auto_00345474(uint32_t* arg0, float arg1) __asm__("Auto_00345474");
extern "C" void Auto_00345474(uint32_t* arg0, float arg1) {
uint32_t* obj = arg0;
float value = arg1;
void** vt = *(void***)obj;
float ret = ((float (*)(void*, float))vt[33])((void*)obj, value);
FUN_001765a0((uint32_t*)(uintptr_t)obj[1], ret, value);
}
