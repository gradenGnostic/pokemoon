// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_00244560(void* arg0);
void FUN_002feaa8(void* arg0);
extern "C" void Auto_00244530(void* arg0) __asm__("Auto_00244530");
extern "C" void Auto_00244530(void* arg0) {
uint8_t* p = (uint8_t*)FUN_00244560(arg0);
uint32_t fn;
if (p == 0) {
    return;
}
p = p - 8;
fn = *(uint32_t*)p;
if (fn == 0) {
    FUN_002feaa8(p);
    return;
}
((void (*)(void*))(uintptr_t)fn)(p);
}
