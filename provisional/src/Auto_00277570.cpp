// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t FUN_00557f5c(void* arg0, uint32_t arg1, void* arg2, void* arg3);
extern "C" uint32_t Auto_00277570(void* arg0, uint32_t arg1, void* arg2, uint32_t arg3) __asm__("Auto_00277570");
extern "C" uint32_t Auto_00277570(void* arg0, uint32_t arg1, void* arg2, uint32_t arg3) {
uint32_t tmp = arg3;
return FUN_00557f5c(arg0, arg1, arg2, (void*)&tmp);
}
