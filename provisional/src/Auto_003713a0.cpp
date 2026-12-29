// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* DAT_003713E0;
void* FUN_00373504(void*);
void FUN_0030181c(void*);
void FUN_svc_00000023(void*);
extern "C" void Auto_003713a0(void* arg0) __asm__("Auto_003713a0");
extern "C" void Auto_003713a0(void* arg0) {
*reinterpret_cast<void**>(arg0) = DAT_003713E0;
void* field = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(arg0) + 0x10);
if (field != 0) {
    FUN_svc_00000023(field);
    *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(arg0) + 0x10) = 0;
}
void* r0 = FUN_00373504(arg0);
FUN_0030181c(r0);
}
