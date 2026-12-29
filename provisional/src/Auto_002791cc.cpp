// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t* get_thread_pointer();
uint32_t svc_0x32(uint32_t);
extern "C" uint32_t Auto_002791cc(uint32_t* arg0) __asm__("Auto_002791cc");
extern "C" uint32_t Auto_002791cc(uint32_t* arg0) {
uint32_t* tp = get_thread_pointer();
tp[32] = 0x000C0000u;
uint32_t r = svc_0x32(arg0[0]);
if ((r & 0x80000000u) != 0u) return r;
return tp[33];
}
