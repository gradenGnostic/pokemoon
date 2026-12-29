// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void FUN_01713F0(int32_t*);
extern void svc_0x23(uint32_t);
extern "C" int32_t* Auto_0017144c(int32_t* arg0) __asm__("Auto_0017144c");
extern "C" int32_t* Auto_0017144c(int32_t* arg0) {
FUN_01713F0(arg0); uint32_t* p = (uint32_t*)((uint8_t*)arg0 + 0x14); if (*p != 0) { svc_0x23(*p); *p = 0; } return arg0;
}
