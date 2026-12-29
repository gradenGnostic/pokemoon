// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t fn_svc_0x32(uint32_t);
extern "C" uint32_t Auto_00170038() __asm__("Auto_00170038");
extern "C" uint32_t Auto_00170038() {
uint32_t* tp = (uint32_t*)__builtin_thread_pointer();
tp[0x20] = 0x00090000;
uint32_t r0 = *(uint32_t*)*(uint32_t*)(0x00170064);
uint32_t ret = fn_svc_0x32(r0);
if ((ret & 0x80000000u) == 0) return tp[0x21];
return ret;
}
