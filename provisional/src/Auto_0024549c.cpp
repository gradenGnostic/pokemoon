// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_002454d0(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3);
void FUN_002feaa8(void* arg0);
extern "C" void Auto_0024549c(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) __asm__("Auto_0024549c");
extern "C" void Auto_0024549c(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) {
uint8_t* r0 = (uint8_t*)FUN_002454d0(arg0, arg1, arg2, arg3);
if (r0 == 0) {
    return;
}
uint8_t* obj = r0 - 8;
uint32_t fn = *(uint32_t*)obj;
if (fn != 0) {
    ((void (*)(void*))(uintptr_t)fn)((void*)obj);
    return;
}
FUN_002feaa8((void*)obj);
}
