// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
int32_t FUN_00170068(uint32_t*);
void FUN_00105b38(uint32_t, void*, uint32_t);
int32_t svc_0x23(uint32_t);
extern "C" void Auto_0016f604(uint32_t* arg0) __asm__("Auto_0016f604");
extern "C" void Auto_0016f604(uint32_t* arg0) {
uint32_t local = 0;
int32_t rc = FUN_00170068(&local);
if (rc < 0) {
    FUN_00105b38((uint32_t)rc, (void*)(uintptr_t)0x0016F624, 1u);
}
uint32_t old = *arg0;
if (old != 0) {
    (void)svc_0x23(old);
    *arg0 = 0;
}
*arg0 = local;
}
