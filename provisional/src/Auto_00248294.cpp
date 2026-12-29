// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_002482c4(void* arg0);
uint32_t FUN_002feaa8(void* arg0);
extern "C" uint32_t Auto_00248294(void* arg0) __asm__("Auto_00248294");
extern "C" uint32_t Auto_00248294(void* arg0) {
uint8_t* p = (uint8_t*)FUN_002482c4(arg0);
uint32_t fn;
if (p == (uint8_t*)0) {
    return 0;
}
p = p - 8;
fn = *(uint32_t*)p;
if (fn == 0) {
    return FUN_002feaa8((void*)p);
}
return ((uint32_t (*)(void*))(uintptr_t)fn)((void*)p);
}
