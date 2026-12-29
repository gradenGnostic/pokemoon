// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t FUN_00583ad4(void *arg0, uint32_t arg1, uint32_t arg2);
extern uint32_t *PTR_00412434;
extern "C" uint32_t Auto_00412420(void* arg0, uint32_t arg1) __asm__("Auto_00412420");
extern "C" uint32_t Auto_00412420(void* arg0, uint32_t arg1) {
uint32_t *p = PTR_00412434;
return FUN_00583ad4(arg0, p[0], p[1]);
}
