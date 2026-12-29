// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" int32_t FUN_00170db8(uint32_t*);
extern "C" int32_t svc_0x23(uint32_t);
extern "C" uint32_t* Auto_00170e24(uint32_t* arg0) __asm__("Auto_00170e24");
extern "C" uint32_t* Auto_00170e24(uint32_t* arg0) {
FUN_00170db8(arg0);
uint32_t* p = arg0 + 5;
if (*p != 0U) {
    svc_0x23(*p);
    *p = 0U;
}
return p - 5;
}
