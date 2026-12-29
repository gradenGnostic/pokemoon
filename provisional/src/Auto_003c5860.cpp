// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint8_t* FUN_003c8394(uint8_t* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3);
extern "C" uint32_t Auto_003c5860(uint8_t* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) __asm__("Auto_003c5860");
extern "C" uint32_t Auto_003c5860(uint8_t* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) {
uint8_t* r = FUN_003c8394(arg0, arg1, arg2, arg3);
uint8_t* obj = *(uint8_t**)(r + 12);
uintptr_t* vptr = *(uintptr_t**)obj;
return ((uint32_t (*)(uint8_t*, uint8_t*))vptr[1])(obj, r);
}
