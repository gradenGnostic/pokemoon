// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t svc_0x32(uint32_t);
extern "C" uint32_t Auto_00268dbc(uint32_t* arg0, uint32_t arg1, uint32_t arg2, int32_t arg3) __asm__("Auto_00268dbc");
extern "C" uint32_t Auto_00268dbc(uint32_t* arg0, uint32_t arg1, uint32_t arg2, int32_t arg3) {
uint32_t r = svc_0x32(*arg0); if ((r & 0x80000000u) != 0) return r; return arg1;
}
