// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uintptr_t sub_mrc_p15(void);
int32_t sub_svc_0x32(uint32_t);
extern "C" uint32_t Auto_001650e0(uint32_t arg0) __asm__("Auto_001650e0");
extern "C" uint32_t Auto_001650e0(uint32_t arg0) {
uintptr_t tp = sub_mrc_p15();
uint32_t* r4 = (uint32_t*)tp;
r4 += 32;
uint32_t g = *(uint32_t*)(uintptr_t)0x00165118;
*r4 = g;
*(r4 + 1) = arg0;
*(r4 + 2) = 0x20;
uint32_t h = *(uint32_t*)(uintptr_t)0x0016511C;
uint32_t syscall_arg = *(uint32_t*)h;
int32_t r = sub_svc_0x32(syscall_arg);
if (!(r & (int32_t)0x80000000)) r = *(int32_t*)(r4 + 1);
return (uint32_t)r;
}
