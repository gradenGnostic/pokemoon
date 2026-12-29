// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_00242124(void* arg0, uint32_t arg1);
void* FUN_002feaa8(void* arg0);
extern "C" void* Auto_002420f4(void* arg0, uint32_t arg1) __asm__("Auto_002420f4");
extern "C" void* Auto_002420f4(void* arg0, uint32_t arg1) {
uint8_t* r = (uint8_t*)FUN_00242124(arg0, arg1);
if (r == 0) {
    return 0;
}
r = r - 8;
uint32_t fn = *(uint32_t*)r;
if (fn == 0) {
    return FUN_002feaa8((void*)r);
}
return ((void* (*)(void*))(uintptr_t)fn)((void*)r);
}
