// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t DAT_0016b230;
void* get_thread_pointer();
int32_t svc_0x32(uint32_t,uint32_t,uint32_t,uint32_t);
extern "C" uint32_t Auto_0016b1fc(uint32_t* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4) __asm__("Auto_0016b1fc");
extern "C" uint32_t Auto_0016b1fc(uint32_t* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4) {
(void)arg1;
void* tp = get_thread_pointer();
uint32_t* p = reinterpret_cast<uint32_t*>(reinterpret_cast<uintptr_t>(tp) + 0x80);
*p = DAT_0016b230;
p[3] = arg4;
p[1] = arg2;
p[2] = arg3;
uint32_t r = svc_0x32(*arg0, arg4, arg2, arg3);
if ((r & 0x80000000u) != 0) return r;
return p[1];
}
