// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
int32_t FUN_00170170(uint32_t*);
void FUN_00105b38(uint32_t, uint32_t, uint32_t);
void FUN_svc_0x23(uint32_t);
extern "C" void Auto_0016f718(uint32_t* arg0) __asm__("Auto_0016f718");
extern "C" void Auto_0016f718(uint32_t* arg0) {
uint32_t __local = 0;
int32_t __status = FUN_00170170(&__local);
if (__status < 0) FUN_00105b38((uint32_t)__status, 0x0016F738u, (uint32_t)((uint32_t)__status >> 31));
uint32_t __old = *arg0;
if (__old != 0) { FUN_svc_0x23(__old); *arg0 = 0; }
*arg0 = __local;
}
