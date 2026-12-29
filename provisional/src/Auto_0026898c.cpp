// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* get_thread_pointer();
uint32_t svc_0x32(uint32_t, uint32_t);
extern "C" uint32_t Auto_0026898c(uint32_t* arg0, uint32_t arg1) __asm__("Auto_0026898c");
extern "C" uint32_t Auto_0026898c(uint32_t* arg0, uint32_t arg1) {
uint32_t* tls = (uint32_t*)((uint8_t*)get_thread_pointer() + 0x80);
tls[0] = *(const uint32_t*)0x002689B8;
tls[1] = arg1;
uint32_t r = svc_0x32(*arg0, arg1);
if (r & 0x80000000u) return r;
return arg1;
}
